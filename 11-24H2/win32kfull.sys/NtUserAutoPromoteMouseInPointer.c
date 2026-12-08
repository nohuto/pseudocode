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
  __int64 v2; // rdx
  __int64 v3; // rcx
  struct tagTHREADINFO *v4; // rax
  __int64 v5; // rcx
  struct tagTHREADINFO *v6; // r8
  _DWORD *v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx

  EnterCrit(0LL, 0LL);
  v4 = PtiCurrent(v3, v2);
  if ( IsMiPEnabledForThread((__int64)v4) && (v7 = *(_DWORD **)(v5 + 1552)) != 0LL && (v8 = 1LL, (*v7 & 1) != 0) )
  {
    SetMiPPromotion(v6, a1);
  }
  else
  {
    UserSetLastError(5);
    v8 = 0LL;
  }
  UserSessionSwitchLeaveCrit(v10, v9);
  return v8;
}
