/*
 * XREFs of ?ProcessRangeInCache@@YAXPEAUtagMOUSE_PROMOTION_CACHE@@PEAUtagMOUSE_PROMOTION_ENTRY@@1HHH@Z
 * Callers:
 *     ?PromotePointerInternal@@YAHGKPEAUtagMOUSE_PROMOTION_ENTRY@@0@Z
 * Callees:
 *     ?AppendMousePromotionQueue@@YAXAEAUtagMOUSE_PROMOTION_QUEUE@@PEAUtagMOUSE_PROMOTION_ENTRY@@1@Z
 *     ?ClearMousePromotionQueueUntil@@YAXAEAUtagMOUSE_PROMOTION_QUEUE@@PEAUtagMOUSE_PROMOTION_ENTRY@@@Z
 *     ?ExtractRangeFromQueue@@YAXAEAUtagMOUSE_PROMOTION_QUEUE@@0PEAUtagMOUSE_PROMOTION_ENTRY@@1@Z
 *     ?HasPendingPromotion@@YAHXZ
 *     ?ResetPendingPromotion@@YAXXZ
 */

void __fastcall ProcessRangeInCache(
        struct tagMOUSE_PROMOTION_ENTRY **a1,
        struct tagMOUSE_PROMOTION_ENTRY *a2,
        struct tagMOUSE_PROMOTION_ENTRY *a3,
        int a4,
        int a5,
        int a6)
{
  struct tagMOUSE_PROMOTION_ENTRY **v6; // rbx
  struct tagMOUSE_PROMOTION_ENTRY *v10; // rcx
  struct tagMOUSE_PROMOTION_ENTRY *v11; // rdi
  struct tagMOUSE_PROMOTION_ENTRY *v12; // rbx
  __int64 v13; // rcx
  __int64 UserSessionState; // rax
  struct tagMOUSE_PROMOTION_ENTRY *i; // rdx
  struct tagMOUSE_PROMOTION_ENTRY *v16; // rcx
  __int64 v17; // rcx
  struct tagMOUSE_PROMOTION_ENTRY *v18[2]; // [rsp+20h] [rbp-18h] BYREF

  v6 = a1 + 1;
  ClearMousePromotionQueueUntil(a1 + 1, a2);
  *(_OWORD *)v18 = 0LL;
  ExtractRangeFromQueue(v6, (struct tagMOUSE_PROMOTION_QUEUE *)v18, a2, a3);
  v11 = v18[1];
  v12 = v18[0];
  if ( a4 )
  {
    *((_QWORD *)v18[1] + 1) = *((_QWORD *)v18[0] + 1);
    while ( 1 )
    {
      v10 = *(struct tagMOUSE_PROMOTION_ENTRY **)v12;
      if ( *(struct tagMOUSE_PROMOTION_ENTRY **)v12 == v11 )
      {
        break;
      }
      *(_QWORD *)v12 = *(_QWORD *)v10;
      Win32FreePool(v10);
    }
  }
  if ( a5 || a6 )
  {
    for ( i = v12; i; i = *(struct tagMOUSE_PROMOTION_ENTRY **)i )
    {
      if ( a5 )
      {
        *((_DWORD *)i + 16) &= ~1u;
      }
      if ( a6 )
      {
        *((_DWORD *)i + 16) |= 0x40u;
      }
    }
  }
  if ( HasPendingPromotion((__int64)v10) )
  {
    v16 = v12;
    v12 = *(struct tagMOUSE_PROMOTION_ENTRY **)v12;
    Win32FreePool(v16);
    ResetPendingPromotion(v17);
  }
  if ( v12 )
  {
    UserSessionState = W32GetUserSessionState(v13);
    AppendMousePromotionQueue((struct tagMOUSE_PROMOTION_QUEUE *)(UserSessionState + 17568), v12, v11);
  }
}
