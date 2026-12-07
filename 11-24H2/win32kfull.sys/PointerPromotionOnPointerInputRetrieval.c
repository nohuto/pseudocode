/*
 * XREFs of PointerPromotionOnPointerInputRetrieval
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearMousePromotionQueueUntil@@YAXAEAUtagMOUSE_PROMOTION_QUEUE@@PEAUtagMOUSE_PROMOTION_ENTRY@@@Z
 *     ?EmptyMousePromotionQueue@@YAXAEAUtagMOUSE_PROMOTION_QUEUE@@@Z
 *     ?HasPendingPromotion@@YAHXZ
 */

void __fastcall PointerPromotionOnPointerInputRetrieval(__int64 a1, unsigned int a2, __int64 a3, int a4)
{
  __int16 v7; // si
  __int64 UserSessionState; // r13
  __int64 v9; // rcx
  unsigned int v10; // edi
  __int64 v11; // rdx
  __int64 v12; // rax
  struct tagMOUSE_PROMOTION_ENTRY **v13; // r14
  __int64 *i; // rsi
  __int64 v15; // rdi
  __int64 v16; // rcx
  __int64 v17; // rdi
  struct tagMOUSE_PROMOTION_QUEUE *v18; // rbx

  v7 = a1;
  UserSessionState = W32GetUserSessionState(a1);
  v10 = 0;
  v11 = W32GetUserSessionState(v9);
  while ( v10 < 5 )
  {
    v12 = v11 + 24 * (v10 + 727LL);
    if ( *(_WORD *)v12 == v7 )
    {
      if ( v12 )
      {
        v13 = (struct tagMOUSE_PROMOTION_ENTRY **)(v12 + 8);
        for ( i = *(__int64 **)(v12 + 8); i && (*((_DWORD *)i + 8) > a2 || *((_DWORD *)i + 9) < a2); i = (__int64 *)*i )
        {
          ;
        }
        if ( i )
        {
          i[1] = a3;
          if ( !a4 && !HasPendingPromotion(3 * (v10 + 727LL)) )
          {
            v15 = v10 + 1;
            if ( (unsigned int)v15 < 5 )
            {
              v16 = 3 * v15;
              v17 = (unsigned int)(5 - v15);
              v18 = (struct tagMOUSE_PROMOTION_QUEUE *)(UserSessionState + 17456 + 8 * v16);
              do
              {
                EmptyMousePromotionQueue(v18);
                v18 = (struct tagMOUSE_PROMOTION_QUEUE *)((char *)v18 + 24);
                --v17;
              }
              while ( v17 );
            }
            if ( (*((_DWORD *)i + 5) & 0x40004) == 0 )
            {
              ClearMousePromotionQueueUntil(v13, (struct tagMOUSE_PROMOTION_ENTRY *)i);
            }
          }
        }
      }
      return;
    }
    ++v10;
  }
}
