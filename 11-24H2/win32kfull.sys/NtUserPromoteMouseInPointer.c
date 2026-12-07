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
  __int64 v0; // rdx
  __int64 v1; // rcx
  struct tagTHREADINFO *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rbx
  _DWORD *v6; // rax

  EnterCrit(0LL, 0LL);
  v2 = PtiCurrent(v1, v0);
  v5 = 0LL;
  if ( IsMiPEnabledForThread((__int64)v2) && (v6 = *(_DWORD **)(v4 + 1552)) != 0LL )
  {
    *v6 |= 2u;
    v5 = 1LL;
  }
  else
  {
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  return v5;
}
