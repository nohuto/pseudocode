/*
 * XREFs of ?IsRunningInAppContainer@@YAJPEAXPEA_N@Z @ 0x180374F80
 * Callers:
 *     ?_FailIfCallerInAppContainer@CFilePicker@@AEAAJXZ @ 0x1802B77C4 (-_FailIfCallerInAppContainer@CFilePicker@@AEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?ResultFromKnownError@@YAJK@Z @ 0x18010580C (-ResultFromKnownError@@YAJK@Z.c)
 *     ?IsAppContainerToken@@YAJPEAXPEA_N@Z @ 0x180374F10 (-IsAppContainerToken@@YAJPEAXPEA_N@Z.c)
 */

__int64 __fastcall IsRunningInAppContainer(void *a1, bool *a2)
{
  HANDLE v3; // rdi
  HANDLE CurrentThread; // rax
  DWORD LastError; // eax
  HANDLE CurrentProcess; // rax
  int Error; // eax
  unsigned int v8; // ebx
  HANDLE TokenHandle; // [rsp+30h] [rbp+8h] BYREF

  TokenHandle = 0LL;
  *a2 = 0;
  v3 = 0LL;
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, 8u, 1, &TokenHandle) )
    goto LABEL_2;
  LastError = GetLastError();
  if ( LastError != 1008 )
  {
    Error = ResultFromKnownError(LastError);
LABEL_7:
    v8 = Error;
    if ( Error < 0 )
      goto LABEL_9;
    goto LABEL_8;
  }
  CurrentProcess = GetCurrentProcess();
  if ( !OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
  {
    Error = ResultFromKnownLastError();
    goto LABEL_7;
  }
LABEL_2:
  v3 = TokenHandle;
LABEL_8:
  v8 = IsAppContainerToken(v3, a2);
LABEL_9:
  if ( TokenHandle )
    CloseHandle(TokenHandle);
  return v8;
}
