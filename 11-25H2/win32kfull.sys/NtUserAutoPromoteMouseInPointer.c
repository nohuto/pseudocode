/*
 * XREFs of NtUserAutoPromoteMouseInPointer
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     IsMiPEnabledForThread
 *     SetMiPPromotion
 *     UserSetLastError
 */

__int64 __fastcall NtUserAutoPromoteMouseInPointer(int a1)
{
  struct tagTHREADINFO *v2; // rax
  __int64 v3; // rcx
  struct tagTHREADINFO *v4; // r8
  _DWORD *v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx

  EnterCrit(0LL, 0LL);
  v2 = PtiCurrent();
  if ( IsMiPEnabledForThread((__int64)v2) && (v5 = *(_DWORD **)(v3 + 1552)) != 0LL && (v6 = 1LL, (*v5 & 1) != 0) )
  {
    SetMiPPromotion(v4, a1);
  }
  else
  {
    UserSetLastError(5);
    v6 = 0LL;
  }
  UserSessionSwitchLeaveCrit(v8, v7);
  return v6;
}
