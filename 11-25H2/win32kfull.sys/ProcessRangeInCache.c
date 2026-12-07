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
  __int64 v10; // rdx
  struct tagMOUSE_PROMOTION_ENTRY *v11; // rcx
  struct tagMOUSE_PROMOTION_ENTRY *v12; // rdi
  struct tagMOUSE_PROMOTION_ENTRY *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 UserSessionState; // rax
  struct tagMOUSE_PROMOTION_ENTRY *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  struct tagMOUSE_PROMOTION_ENTRY *v20[2]; // [rsp+20h] [rbp-18h] BYREF

  v6 = a1 + 1;
  ClearMousePromotionQueueUntil(a1 + 1, a2);
  *(_OWORD *)v20 = 0LL;
  ExtractRangeFromQueue(v6, (struct tagMOUSE_PROMOTION_QUEUE *)v20, a2, a3);
  v12 = v20[1];
  v13 = v20[0];
  if ( a4 )
  {
    *((_QWORD *)v20[1] + 1) = *((_QWORD *)v20[0] + 1);
    while ( 1 )
    {
      v11 = *(struct tagMOUSE_PROMOTION_ENTRY **)v13;
      if ( *(struct tagMOUSE_PROMOTION_ENTRY **)v13 == v12 )
      {
        break;
      }
      *(_QWORD *)v13 = *(_QWORD *)v11;
      Win32FreePool(v11);
    }
  }
  if ( a5 || a6 )
  {
    v10 = (__int64)v13;
    if ( v13 )
    {
      do
      {
        if ( a5 )
        {
          *(_DWORD *)(v10 + 64) &= ~1u;
        }
        if ( a6 )
        {
          *(_DWORD *)(v10 + 64) |= 0x40u;
        }
        v10 = *(_QWORD *)v10;
      }
      while ( v10 );
    }
  }
  if ( HasPendingPromotion((__int64)v11, v10) )
  {
    v17 = v13;
    v13 = *(struct tagMOUSE_PROMOTION_ENTRY **)v13;
    Win32FreePool(v17);
    ResetPendingPromotion(v19, v18);
  }
  if ( v13 )
  {
    UserSessionState = W32GetUserSessionState(v15, v14);
    AppendMousePromotionQueue((struct tagMOUSE_PROMOTION_QUEUE *)(UserSessionState + 17568), v13, v12);
  }
}
