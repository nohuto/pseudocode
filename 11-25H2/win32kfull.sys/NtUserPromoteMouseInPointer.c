/*
 * XREFs of NtUserPromoteMouseInPointer
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     IsMiPEnabledForThread
 *     UserSetLastError
 */

__int64 NtUserPromoteMouseInPointer()
{
  struct tagTHREADINFO *v0; // rax
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // rbx
  _DWORD *v4; // rax

  EnterCrit(0LL, 0LL);
  v0 = PtiCurrent();
  v3 = 0LL;
  if ( IsMiPEnabledForThread((__int64)v0) && (v4 = *(_DWORD **)(v2 + 1552)) != 0LL )
  {
    *v4 |= 2u;
    v3 = 1LL;
  }
  else
  {
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCrit(v2, v1);
  return v3;
}
