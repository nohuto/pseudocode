/*
 * XREFs of ?xxxCompletePendingPromotion@PointerPromotion@@YAXPEAUtagTHREADINFO@@@Z
 * Callers:
 *     xxxRealInternalGetMessage
 * Callees:
 *     ?ForceCompletePendingPromotion@@YAXXZ
 *     ?HasPendingPromotion@@YAHXZ
 *     ?xxxProcessMousePromotionQueue@@YAXXZ
 */

void __fastcall PointerPromotion::xxxCompletePendingPromotion(PointerPromotion *this, struct tagTHREADINFO *a2)
{
  __int64 UserSessionState; // rdi
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx

  UserSessionState = W32GetUserSessionState(this);
  if ( HasPendingPromotion(v4)
    && *(PointerPromotion **)(UserSessionState + 17696) == this
    && *(_DWORD *)(UserSessionState + 17692) == *((_DWORD *)this + 314) )
  {
    ForceCompletePendingPromotion(v5);
    xxxProcessMousePromotionQueue(v6);
  }
  else
  {
    *((_DWORD *)this + 314) = 0;
  }
}
