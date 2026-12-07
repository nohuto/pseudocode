/*
 * XREFs of xxxLoadUserApiHook
 * Callers:
 *     NtUserLoadUserApiHook
 *     xxxCreateWindowEx
 *     xxxDefWindowProc
 *     xxxRealDefWindowProc
 * Callees:
 *     ?IsInsideUserApiHook@@YAHXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     xxxLoadHmodIndex
 */

__int64 xxxLoadUserApiHook()
{
  struct tagTHREADINFO *v0; // rdi
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned int v7; // ebx
  __int64 CurrentProcess; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx

  v0 = PtiCurrent();
  v7 = 0;
  if ( !IsInsideUserApiHook(v2, v1) )
  {
    return 0LL;
  }
  CurrentProcess = PsGetCurrentProcess(v4, v3, v5, v6);
  if ( (unsigned int)PsIsProtectedProcess(CurrentProcess)
    || (unsigned int)PsGetWin32KFilterSet(v10, v9) == 5
    || (_InterlockedCompareExchange((volatile signed __int32 *)v0 + 134, 0, 0) & 0x1000000D) != 0 )
  {
    return 0LL;
  }
  v11 = *((_QWORD *)v0 + 58);
  v12 = *(unsigned int *)(v11 + 12);
  if ( (v12 & 0x80u) == 0LL )
  {
    v14 = *(unsigned int *)(W32GetUserSessionState(v11, v12) + 51728);
  }
  else
  {
    v14 = *(unsigned int *)(W32GetUserSessionState(v11, v12) + 52252);
  }
  LOBYTE(v7) = xxxLoadHmodIndex(v14, v13) != 0;
  return v7;
}
