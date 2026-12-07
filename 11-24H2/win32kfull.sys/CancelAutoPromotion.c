/*
 * XREFs of ?CancelAutoPromotion@@YAXXZ
 * Callers:
 *     ?xxxProcessPointerInputAsMouse@PointerPromotion@@YAXAEBUtagPOINTER_INFO@@GGAEBUSourceSecurityIdentityStorage@UIPrivilegeIsolation@@@Z
 * Callees:
 *     ?EmptyMousePromotionQueue@@YAXAEAUtagMOUSE_PROMOTION_QUEUE@@@Z
 *     ?ExtractRangeFromQueue@@YAXAEAUtagMOUSE_PROMOTION_QUEUE@@0PEAUtagMOUSE_PROMOTION_ENTRY@@1@Z
 *     ?FindMousePromotionInContactRange@@YAHAEBUtagMOUSE_PROMOTION_QUEUE@@KPEAPEAUtagMOUSE_PROMOTION_ENTRY@@1@Z
 *     ?QueueMousePromotionEntry@@YAXAEAUtagMOUSE_PROMOTION_QUEUE@@PEAUtagMOUSE_PROMOTION_ENTRY@@@Z
 */

void __fastcall CancelAutoPromotion(__int64 a1)
{
  __int64 UserSessionState; // rax
  struct tagMOUSE_PROMOTION_ENTRY **v2; // rdi
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rax
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF
  struct tagMOUSE_PROMOTION_ENTRY *v8; // [rsp+40h] [rbp+8h] BYREF
  struct tagMOUSE_PROMOTION_ENTRY *v9; // [rsp+48h] [rbp+10h] BYREF

  UserSessionState = W32GetUserSessionState(a1);
  v9 = 0LL;
  v8 = 0LL;
  v2 = (struct tagMOUSE_PROMOTION_ENTRY **)(UserSessionState + 17568);
  if ( (unsigned int)FindMousePromotionInContactRange(
                       (__int64 **)(UserSessionState + 17568),
                       *(_DWORD *)(UserSessionState + 17444),
                       &v9,
                       &v8) )
  {
    v7 = 0LL;
    ExtractRangeFromQueue(v2, (struct tagMOUSE_PROMOTION_QUEUE *)&v7, v9, v8);
    EmptyMousePromotionQueue((struct tagMOUSE_PROMOTION_QUEUE *)&v7);
  }
  else
  {
    v4 = Win32AllocPoolZInit(72LL, 1886221141LL);
    if ( v4 )
    {
      v5 = W32GetUserSessionState(v3);
      *(_OWORD *)v4 = *(_OWORD *)(v5 + 17584);
      *(_OWORD *)(v4 + 16) = *(_OWORD *)(v5 + 17600);
      *(_OWORD *)(v4 + 32) = *(_OWORD *)(v5 + 17616);
      *(_OWORD *)(v4 + 48) = *(_OWORD *)(v5 + 17632);
      *(_QWORD *)(v4 + 64) = *(_QWORD *)(v5 + 17648);
      *(_DWORD *)(v4 + 20) = 303104;
      QueueMousePromotionEntry((struct tagMOUSE_PROMOTION_QUEUE *)v2, (struct tagMOUSE_PROMOTION_ENTRY *)v4);
    }
  }
  v6 = W32GetUserSessionState(v3);
  *(_DWORD *)(v6 + 17728) &= 0xFFFFFFE9;
}
