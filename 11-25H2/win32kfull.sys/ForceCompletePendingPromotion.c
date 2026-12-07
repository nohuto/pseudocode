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

void __fastcall ForceCompletePendingPromotion(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rbx
  __int64 v3; // rcx
  unsigned int v4; // edx
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct tagMOUSE_PROMOTION_ENTRY *v7; // r9
  unsigned int v8; // [rsp+40h] [rbp+8h] BYREF
  struct tagMOUSE_PROMOTION_ENTRY *v9; // [rsp+48h] [rbp+10h] BYREF
  struct tagMOUSE_PROMOTION_ENTRY *v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = 0LL;
  v9 = 0LL;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v3 = *(unsigned __int16 *)(UserSessionState + 17688);
  v4 = *(_DWORD *)(UserSessionState + 17692);
  v8 = ((*(_DWORD *)(UserSessionState + 17704) != 0) + 1) | (*(_DWORD *)(UserSessionState + 17708) != 0
                                                           ? 50397184
                                                           : 16842752);
  if ( !(unsigned int)ValidatePointerPromotion(v3, v4, &v8, &v10, &v9) )
  {
    goto LABEL_5;
  }
  v7 = v9;
  if ( v9 )
  {
    *((_DWORD *)v9 + 16) |= 0x20u;
  }
  if ( !(unsigned int)PromotePointerInternal(*(unsigned __int16 *)(UserSessionState + 17688), v8, v10, v7) )
  {
LABEL_5:
    ResetPendingPromotion(v6, v5);
  }
}
