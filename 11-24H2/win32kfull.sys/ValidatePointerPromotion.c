/*
 * XREFs of ?ValidatePointerPromotion@@YAHGKPEAKPEAPEAUtagMOUSE_PROMOTION_ENTRY@@1@Z
 * Callers:
 *     ?ForceCompletePendingPromotion@@YAXXZ
 *     ?xxxPromotePointer@PointerPromotion@@YAHGKK@Z
 * Callees:
 *     ?DetectPromotionType@@YAKPEBUtagMOUSE_PROMOTION_ENTRY@@0@Z
 *     ?FindCacheById@@YAPEAUtagMOUSE_PROMOTION_CACHE@@GPEAK@Z
 *     ?FindMousePromotionEntry@@YAPEAUtagMOUSE_PROMOTION_ENTRY@@AEBUtagMOUSE_PROMOTION_QUEUE@@K@Z
 *     ?FindMousePromotionInContactRange@@YAHAEBUtagMOUSE_PROMOTION_QUEUE@@KPEAPEAUtagMOUSE_PROMOTION_ENTRY@@1@Z
 */

__int64 __fastcall ValidatePointerPromotion(
        __int64 a1,
        unsigned int a2,
        unsigned int *a3,
        struct tagMOUSE_PROMOTION_ENTRY **a4,
        struct tagMOUSE_PROMOTION_ENTRY **a5)
{
  unsigned int v5; // esi
  __int64 v9; // rcx
  struct tagMOUSE_PROMOTION_CACHE *CacheById; // rbp
  __int64 v11; // rcx
  __int64 **v12; // rcx
  struct tagMOUSE_PROMOTION_ENTRY *MousePromotionEntry; // rax
  __int64 v14; // rcx
  struct tagMOUSE_PROMOTION_ENTRY *v15; // rdi
  struct tagMOUSE_PROMOTION_ENTRY *v16; // rbx
  int v17; // eax
  struct tagMOUSE_PROMOTION_ENTRY **v18; // rax
  int v20; // r8d
  bool v21; // zf
  struct tagMOUSE_PROMOTION_ENTRY *v22; // [rsp+20h] [rbp-38h] BYREF
  struct tagMOUSE_PROMOTION_ENTRY *v23; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v24; // [rsp+70h] [rbp+18h] BYREF

  v5 = *a3;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0;
  CacheById = FindCacheById(a1, &v24);
  if ( !CacheById
    || CacheById == (struct tagMOUSE_PROMOTION_CACHE *)(W32GetUserSessionState(v9) + 17448)
    && (*(_DWORD *)(W32GetUserSessionState(v11) + 17728) & 2) != 0 )
  {
    return 0LL;
  }
  v12 = (__int64 **)((char *)CacheById + 8);
  if ( v5 )
  {
    if ( (unsigned int)FindMousePromotionInContactRange(v12, a2, &v22, &v23) )
    {
      v15 = v22;
      v16 = v23;
    }
    else
    {
      v15 = 0LL;
      v16 = 0LL;
    }
  }
  else
  {
    MousePromotionEntry = FindMousePromotionEntry((struct tagMOUSE_PROMOTION_ENTRY **)v12, a2);
    v15 = MousePromotionEntry;
    if ( MousePromotionEntry && (*((_DWORD *)MousePromotionEntry + 5) & 0x40004) != 0 )
    {
      v15 = 0LL;
    }
    v16 = v15;
  }
  if ( !v15 )
  {
    return 0LL;
  }
  if ( v5 == 0x10000000 )
  {
    v5 = DetectPromotionType(v15, v16);
    if ( v5 == v20 )
    {
      if ( CacheById == (struct tagMOUSE_PROMOTION_CACHE *)(W32GetUserSessionState(v14) + 17448) )
      {
        *a3 = 0x10000000;
        goto LABEL_17;
      }
      return 0LL;
    }
  }
  v17 = v5 & 0x20000;
  if ( !v16 )
  {
    if ( v17 )
    {
      return 0LL;
    }
    v21 = CacheById == (struct tagMOUSE_PROMOTION_CACHE *)(W32GetUserSessionState(v14) + 17448);
    goto LABEL_28;
  }
  if ( v17 )
  {
    v21 = *((_DWORD *)v16 + 9) == a2;
LABEL_28:
    if ( !v21 )
    {
      return 0LL;
    }
  }
  if ( !v16 || (v5 & 0x1000000) != 0 || (*((_DWORD *)v16 + 5) & 0x8000) == 0 )
  {
    *a3 = v5;
LABEL_17:
    v18 = a5;
    *a4 = v15;
    *v18 = v16;
    return 1LL;
  }
  return 0LL;
}
