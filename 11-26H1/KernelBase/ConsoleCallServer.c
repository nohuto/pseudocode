/*
 * XREFs of ConsoleCallServer @ 0x1800E114C
 * Callers:
 *     FillConsoleOutput @ 0x1800E0680 (FillConsoleOutput.c)
 *     ScrollConsoleScreenBufferInternal @ 0x1800E0754 (ScrollConsoleScreenBufferInternal.c)
 *     SetConsoleCP @ 0x1800E0810 (SetConsoleCP.c)
 *     GetCurrentConsoleFontEx @ 0x1800E0890 (GetCurrentConsoleFontEx.c)
 *     GetLargestConsoleWindowSize @ 0x1800E09A0 (GetLargestConsoleWindowSize.c)
 *     GetConsoleSelectionInfo @ 0x1800E0A20 (GetConsoleSelectionInfo.c)
 *     SetConsoleOutputCP @ 0x1800E0AA0 (SetConsoleOutputCP.c)
 *     SetConsoleCursorInfo @ 0x1800E0B20 (SetConsoleCursorInfo.c)
 *     GetConsoleCursorInfo @ 0x1800E0BB0 (GetConsoleCursorInfo.c)
 *     GetConsoleWindow @ 0x1800E0C40 (GetConsoleWindow.c)
 *     GetConsoleCP @ 0x1800E0CB0 (GetConsoleCP.c)
 *     SetCurrentConsoleFontEx @ 0x1800E0D10 (SetCurrentConsoleFontEx.c)
 *     SetConsoleCursorPosition @ 0x1800E0E10 (SetConsoleCursorPosition.c)
 *     SetConsoleMode @ 0x1800E0EA0 (SetConsoleMode.c)
 *     SetConsoleTextAttribute @ 0x1800E0F10 (SetConsoleTextAttribute.c)
 *     GetConsoleScreenBufferInfoEx @ 0x1800E1020 (GetConsoleScreenBufferInfoEx.c)
 *     CreateConsoleScreenBuffer @ 0x18012A790 (CreateConsoleScreenBuffer.c)
 *     GetConsoleDisplayMode @ 0x18012C530 (GetConsoleDisplayMode.c)
 *     GetConsoleAliasExesLengthInternal @ 0x180160160 (GetConsoleAliasExesLengthInternal.c)
 *     SetLastConsoleEventActive @ 0x1801609E0 (SetLastConsoleEventActive.c)
 *     FlushConsoleInputBuffer @ 0x180160A20 (FlushConsoleInputBuffer.c)
 *     GenerateConsoleCtrlEvent @ 0x180160A90 (GenerateConsoleCtrlEvent.c)
 *     GetConsoleFontSize @ 0x180160B40 (GetConsoleFontSize.c)
 *     GetConsoleHistoryInfo @ 0x180160BD0 (GetConsoleHistoryInfo.c)
 *     GetNumberOfConsoleMouseButtons @ 0x180160CF0 (GetNumberOfConsoleMouseButtons.c)
 *     SetConsoleActiveScreenBuffer @ 0x180160DA0 (SetConsoleActiveScreenBuffer.c)
 *     SetConsoleDisplayMode @ 0x180160E10 (SetConsoleDisplayMode.c)
 *     SetConsoleHistoryInfo @ 0x180160EB0 (SetConsoleHistoryInfo.c)
 *     SetConsoleScreenBufferInfoEx @ 0x180160F40 (SetConsoleScreenBufferInfoEx.c)
 *     SetConsoleScreenBufferSize @ 0x180161050 (SetConsoleScreenBufferSize.c)
 *     SetConsoleWindowInfo @ 0x1801610E0 (SetConsoleWindowInfo.c)
 * Callees:
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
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
  v12 = 1;
  v13 = 1;
  *a2 = a3;
  a2[1] = a4;
  v15 = a2;
  v16 = a4;
  InputBuffer = a1;
  return NtDeviceIoControlFile(ConsoleHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x500016u, &InputBuffer, 0x30u, 0LL, 0);
}
