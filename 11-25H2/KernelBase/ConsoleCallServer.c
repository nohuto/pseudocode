/*
 * XREFs of ConsoleCallServer @ 0x1800BFEA0
 * Callers:
 *     FillConsoleOutput @ 0x1800BF290 (FillConsoleOutput.c)
 *     ScrollConsoleScreenBufferInternal @ 0x1800BF374 (ScrollConsoleScreenBufferInternal.c)
 *     SetConsoleCP @ 0x1800BF450 (SetConsoleCP.c)
 *     GetCurrentConsoleFontEx @ 0x1800BF4D0 (GetCurrentConsoleFontEx.c)
 *     GetLargestConsoleWindowSize @ 0x1800BF5A0 (GetLargestConsoleWindowSize.c)
 *     GetConsoleSelectionInfo @ 0x1800BF620 (GetConsoleSelectionInfo.c)
 *     SetConsoleOutputCP @ 0x1800BF6A0 (SetConsoleOutputCP.c)
 *     SetConsoleCursorInfo @ 0x1800BF720 (SetConsoleCursorInfo.c)
 *     GetConsoleCursorInfo @ 0x1800BF7B0 (GetConsoleCursorInfo.c)
 *     GetConsoleWindow @ 0x1800BF950 (GetConsoleWindow.c)
 *     GetConsoleCP @ 0x1800BF9C0 (GetConsoleCP.c)
 *     SetCurrentConsoleFontEx @ 0x1800BFA20 (SetCurrentConsoleFontEx.c)
 *     SetConsoleCursorPosition @ 0x1800BFB60 (SetConsoleCursorPosition.c)
 *     SetConsoleMode @ 0x1800BFBF0 (SetConsoleMode.c)
 *     SetConsoleTextAttribute @ 0x1800BFC60 (SetConsoleTextAttribute.c)
 *     GetConsoleScreenBufferInfoEx @ 0x1800BFD70 (GetConsoleScreenBufferInfoEx.c)
 *     CreateConsoleScreenBuffer @ 0x180125590 (CreateConsoleScreenBuffer.c)
 *     GetConsoleDisplayMode @ 0x180126640 (GetConsoleDisplayMode.c)
 *     GetConsoleAliasExesLengthInternal @ 0x18015B490 (GetConsoleAliasExesLengthInternal.c)
 *     SetLastConsoleEventActive @ 0x18015BDD0 (SetLastConsoleEventActive.c)
 *     FlushConsoleInputBuffer @ 0x18015BE10 (FlushConsoleInputBuffer.c)
 *     GenerateConsoleCtrlEvent @ 0x18015BE80 (GenerateConsoleCtrlEvent.c)
 *     GetConsoleFontSize @ 0x18015BF30 (GetConsoleFontSize.c)
 *     GetConsoleHistoryInfo @ 0x18015BFC0 (GetConsoleHistoryInfo.c)
 *     GetNumberOfConsoleMouseButtons @ 0x18015C0E0 (GetNumberOfConsoleMouseButtons.c)
 *     SetConsoleActiveScreenBuffer @ 0x18015C190 (SetConsoleActiveScreenBuffer.c)
 *     SetConsoleDisplayMode @ 0x18015C200 (SetConsoleDisplayMode.c)
 *     SetConsoleHistoryInfo @ 0x18015C2A0 (SetConsoleHistoryInfo.c)
 *     SetConsoleScreenBufferInfoEx @ 0x18015C330 (SetConsoleScreenBufferInfoEx.c)
 *     SetConsoleScreenBufferSize @ 0x18015C440 (SetConsoleScreenBufferSize.c)
 *     SetConsoleWindowInfo @ 0x18015C4C0 (SetConsoleWindowInfo.c)
 * Callees:
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

NTSTATUS __fastcall ConsoleCallServer(__int64 a1, _DWORD *a2, int a3, int a4)
{
  HANDLE ConsoleHandle; // rsi
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-F8h] BYREF
  __int64 InputBuffer; // [rsp+60h] [rbp-E8h] BYREF
  int v12; // [rsp+68h] [rbp-E0h]
  int v13; // [rsp+6Ch] [rbp-DCh]
  int v14; // [rsp+70h] [rbp-D8h]
  _DWORD *v15; // [rsp+78h] [rbp-D0h]
  int v16; // [rsp+80h] [rbp-C8h]
  _DWORD *v17; // [rsp+88h] [rbp-C0h]

  ConsoleHandle = NtCurrentPeb()->ProcessParameters->ConsoleHandle;
  memset_0(&InputBuffer, 0, 0xC0uLL);
  IoStatusBlock = 0LL;
  if ( (__int64)ConsoleHandle <= 0 )
    return -1073741816;
  v14 = a4 + 8;
  v17 = a2 + 2;
  *a2 = a3;
  v12 = 1;
  v13 = 1;
  a2[1] = a4;
  v15 = a2;
  v16 = a4;
  InputBuffer = a1;
  return NtDeviceIoControlFile(ConsoleHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x500016u, &InputBuffer, 0x30u, 0LL, 0);
}
