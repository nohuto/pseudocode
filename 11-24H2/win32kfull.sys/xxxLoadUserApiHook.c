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

__int64 __fastcall xxxLoadUserApiHook(__int64 a1, __int64 a2)
{
  struct tagTHREADINFO *v2; // rdi
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned int v8; // ebx
  __int64 CurrentProcess; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx

  v2 = PtiCurrent(a1, a2);
  v8 = 0;
  if ( !IsInsideUserApiHook(v3) )
  {
    return 0LL;
  }
  CurrentProcess = PsGetCurrentProcess(v5, v4, v6, v7);
  if ( (unsigned int)PsIsProtectedProcess(CurrentProcess)
    || (unsigned int)PsGetWin32KFilterSet() == 5
    || (_InterlockedCompareExchange((volatile signed __int32 *)v2 + 134, 0, 0) & 0x1000000D) != 0 )
  {
    return 0LL;
  }
  v10 = *((_QWORD *)v2 + 58);
  if ( (*(_DWORD *)(v10 + 12) & 0x80u) == 0 )
  {
    v12 = *(unsigned int *)(W32GetUserSessionState(v10) + 51728);
  }
  else
  {
    v12 = *(unsigned int *)(W32GetUserSessionState(v10) + 52252);
  }
  LOBYTE(v8) = xxxLoadHmodIndex(v12, v11) != 0;
  return v8;
}
