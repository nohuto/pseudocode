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
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx

  UserSessionState = W32GetUserSessionState(this, a2);
  if ( HasPendingPromotion(v5, v4)
    && *(PointerPromotion **)(UserSessionState + 17696) == this
    && (v7 = *((unsigned int *)this + 314), *(_DWORD *)(UserSessionState + 17692) == (_DWORD)v7) )
  {
    ForceCompletePendingPromotion(v6, v7);
    xxxProcessMousePromotionQueue(v9, v8);
  }
  else
  {
    *((_DWORD *)this + 314) = 0;
  }
}
