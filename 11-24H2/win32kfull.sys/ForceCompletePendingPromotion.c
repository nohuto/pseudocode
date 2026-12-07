/*
 * XREFs of ?ForceCompletePendingPromotion@@YAXXZ
 * Callers:
 *     ?ResetMousePromotionInfo@@YAXGG@Z
 *     ?xxxCleanupThreadPointerData@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxCompletePendingPromotion@PointerPromotion@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxPromotePointer@PointerPromotion@@YAHGKK@Z
 * Callees:
 *     ?PromotePointerInternal@@YAHGKPEAUtagMOUSE_PROMOTION_ENTRY@@0@Z
 *     ?ResetPendingPromotion@@YAXXZ
 *     ?ValidatePointerPromotion@@YAHGKPEAKPEAPEAUtagMOUSE_PROMOTION_ENTRY@@1@Z
 */

void __fastcall ForceCompletePendingPromotion(__int64 a1)
{
  __int64 UserSessionState; // rbx
  __int64 v2; // rcx
  unsigned int v3; // edx
  __int64 v4; // rcx
  struct tagMOUSE_PROMOTION_ENTRY *v5; // r9
  unsigned int v6; // [rsp+40h] [rbp+8h] BYREF
  struct tagMOUSE_PROMOTION_ENTRY *v7; // [rsp+48h] [rbp+10h] BYREF
  struct tagMOUSE_PROMOTION_ENTRY *v8; // [rsp+50h] [rbp+18h] BYREF

  v8 = 0LL;
  v7 = 0LL;
  UserSessionState = W32GetUserSessionState(a1);
  v2 = *(unsigned __int16 *)(UserSessionState + 17688);
  v3 = *(_DWORD *)(UserSessionState + 17692);
  v6 = ((*(_DWORD *)(UserSessionState + 17704) != 0) + 1) | (*(_DWORD *)(UserSessionState + 17708) != 0
                                                           ? 50397184
                                                           : 16842752);
  if ( !(unsigned int)ValidatePointerPromotion(v2, v3, &v6, &v8, &v7) )
  {
    goto LABEL_5;
  }
  v5 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 16) |= 0x20u;
  }
  if ( !(unsigned int)PromotePointerInternal(*(unsigned __int16 *)(UserSessionState + 17688), v6, v8, v5) )
  {
LABEL_5:
    ResetPendingPromotion(v4);
  }
}
