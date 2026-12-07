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
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct tagTHREADINFO *v7; // r8
  _DWORD *v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx

  EnterCrit(0LL, 0LL);
  v4 = PtiCurrent(v3, v2);
  if ( IsMiPEnabledForThread((__int64)v4, v5, v4) && (v8 = *(_DWORD **)(v6 + 1552)) != 0LL && (v9 = 1LL, (*v8 & 1) != 0) )
  {
    SetMiPPromotion(v7, a1);
  }
  else
  {
    UserSetLastError(5);
    v9 = 0LL;
  }
  UserSessionSwitchLeaveCrit(v11, v10);
  return v9;
}
