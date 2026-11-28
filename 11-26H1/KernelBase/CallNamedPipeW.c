/*
 * XREFs of CallNamedPipeW @ 0x18009D5E0
 * Callers:
 *     <none>
 * Callees:
 *     CreateFileW @ 0x180050410 (CreateFileW.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     TransactNamedPipe @ 0x18009D770 (TransactNamedPipe.c)
 *     SetNamedPipeHandleState @ 0x18009D900 (SetNamedPipeHandleState.c)
 *     WaitNamedPipeW @ 0x18009DA20 (WaitNamedPipeW.c)
 */

BOOL __stdcall CallNamedPipeW(
        LPCWSTR lpNamedPipeName,
        LPVOID lpInBuffer,
        DWORD nInBufferSize,
        LPVOID lpOutBuffer,
        DWORD nOutBufferSize,
        LPDWORD lpBytesRead,
        DWORD nTimeOut)
{
  bool v7; // si
  __int64 v8; // r14
  __int64 v11; // rbx
  char v12; // r15
  HANDLE FileW; // rax
  void *v14; // rdi
  BOOL v16; // ebx
  DWORD Mode[18]; // [rsp+40h] [rbp-48h] BYREF

  v7 = 0;
  Mode[0] = 2;
  LODWORD(v8) = 0;
  if ( nTimeOut - 1 > 0xFFFFFFFD )
  {
    v12 = 0;
    v11 = 0LL;
  }
  else
  {
    v11 = MEMORY[0x7FFE0008];
    v12 = 1;
  }
  while ( 1 )
  {
    FileW = CreateFileW(lpNamedPipeName, 0xC0000000, 3u, 0LL, 3u, 0x80u, 0LL);
    v14 = FileW;
    if ( FileW != (HANDLE)-1LL )
      break;
    if ( v7 || NtCurrentTeb()->LastErrorValue != 231 )
      return 0;
    WaitNamedPipeW(lpNamedPipeName, nTimeOut - v8);
    if ( v12 )
    {
      v8 = (MEMORY[0x7FFE0008] - v11) / 10000;
      v7 = (unsigned int)v8 >= nTimeOut;
    }
    if ( !nTimeOut )
      v7 = 1;
  }
  v16 = SetNamedPipeHandleState(FileW, Mode, 0LL, 0LL);
  if ( v16 )
    v16 = TransactNamedPipe(v14, lpInBuffer, nInBufferSize, lpOutBuffer, nOutBufferSize, lpBytesRead, 0LL);
  CloseHandle(v14);
  return v16;
}
