/*
 * XREFs of ?ResetPendingPromotion@@YAXXZ
 * Callers:
 *     ?ForceCompletePendingPromotion@@YAXXZ
 *     ?ProcessRangeInCache@@YAXPEAUtagMOUSE_PROMOTION_CACHE@@PEAUtagMOUSE_PROMOTION_ENTRY@@1HHH@Z
 * Callees:
 *     <none>
 */

void __fastcall ResetPendingPromotion(__int64 a1)
{
  __int64 UserSessionState; // rax
  __int64 v2; // rcx

  UserSessionState = W32GetUserSessionState(a1);
  v2 = *(_QWORD *)(UserSessionState + 17696);
  if ( v2 )
  {
    *(_DWORD *)(v2 + 1256) = 0;
  }
  *(_WORD *)(UserSessionState + 17688) = 0;
  *(_DWORD *)(UserSessionState + 17692) = 0;
  *(_QWORD *)(UserSessionState + 17696) = 0LL;
  *(_DWORD *)(UserSessionState + 17704) = 0;
}
