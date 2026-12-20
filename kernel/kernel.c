void kernel_main(void){
	volatile unsigned short* video_memory = (volatile unsigned short*)0xB8000;
	video_memory[0] = 0x0F48;
	video_memory[1] = 0x0F45;
	video_memory[2] = 0x0F4C;
	video_memory[3] = 0x0F4C;
	video_memory[4] = 0x0F4F;
}
