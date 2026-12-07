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
  __int64 v3; // rdx
  __int64 v4; // rcx
  struct tagTHREADINFO *v5; // r8
  _DWORD *v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx

  EnterCrit(0LL, 0LL);
  v2 = PtiCurrent();
  if ( IsMiPEnabledForThread((__int64)v2, v3, v2) && (v6 = *(_DWORD **)(v4 + 1552)) != 0LL && (v7 = 1LL, (*v6 & 1) != 0) )
  {
    SetMiPPromotion(v5, a1);
  }
  else
  {
    UserSetLastError(5);
    v7 = 0LL;
  }
  UserSessionSwitchLeaveCrit(v9, v8);
  return v7;
}
