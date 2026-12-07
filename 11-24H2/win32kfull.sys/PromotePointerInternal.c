/*
 * XREFs of ?PromotePointerInternal@@YAHGKPEAUtagMOUSE_PROMOTION_ENTRY@@0@Z
 * Callers:
 *     ?ForceCompletePendingPromotion@@YAXXZ
 *     ?xxxPromotePointer@PointerPromotion@@YAHGKK@Z
 * Callees:
 *     ?EmptyMousePromotionQueue@@YAXAEAUtagMOUSE_PROMOTION_QUEUE@@@Z
 *     ?FindCacheById@@YAPEAUtagMOUSE_PROMOTION_CACHE@@GPEAK@Z
 *     ?ProcessDownOnly@@YAXPEAUtagMOUSE_PROMOTION_CACHE@@PEAUtagMOUSE_PROMOTION_ENTRY@@HH@Z
 *     ?ProcessRangeInCache@@YAXPEAUtagMOUSE_PROMOTION_CACHE@@PEAUtagMOUSE_PROMOTION_ENTRY@@1HHH@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ValidateDoubleClick@@YAHAEBUtagTAP_INFO@@KKH@Z
 */

__int64 __fastcall PromotePointerInternal(
        __int64 a1,
        unsigned int a2,
        struct tagMOUSE_PROMOTION_ENTRY *a3,
        struct tagMOUSE_PROMOTION_ENTRY *a4)
{
  unsigned int v6; // r13d
  unsigned __int16 v7; // bx
  __int64 v8; // rdi
  struct tagMOUSE_PROMOTION_ENTRY **CacheById; // rbp
  __int64 v10; // rcx
  __int64 v11; // rcx
  BOOL v12; // r12d
  int v13; // r14d
  BOOL v14; // ecx
  __int64 v15; // rbx
  __int64 v16; // rax
  unsigned int v17; // r13d
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v21; // rax
  int v22; // ecx
  int v23; // edx
  __int64 v24; // rcx
  __int64 UserSessionState; // rax
  int v26; // [rsp+30h] [rbp-58h]
  BOOL v27; // [rsp+34h] [rbp-54h]
  int v28; // [rsp+38h] [rbp-50h]
  int v29; // [rsp+3Ch] [rbp-4Ch]
  int v30; // [rsp+40h] [rbp-48h]
  __int16 v31; // [rsp+90h] [rbp+8h]
  unsigned int v33; // [rsp+A0h] [rbp+18h] BYREF

  v31 = a1;
  v33 = 0;
  v6 = a2;
  v7 = a1;
  v8 = W32GetUserSessionState(a1) + 17440;
  CacheById = (struct tagMOUSE_PROMOTION_ENTRY **)FindCacheById(v7, &v33);
  v11 = *(unsigned int *)(W32GetUserSessionState(v10) + 17728);
  if ( (v11 & 8) != 0
    && CacheById == (struct tagMOUSE_PROMOTION_ENTRY **)(W32GetUserSessionState(v11) + 17448)
    && (!a4 || a4 == CacheById[2]) )
  {
    UserSessionState = W32GetUserSessionState(v24);
    *(_DWORD *)(UserSessionState + 17728) &= ~8u;
  }
  v28 = v6 & 2;
  v12 = v28 != 0;
  v26 = v6 & 0x80000;
  v29 = v6 & 0x20000;
  v27 = (v6 & 0x20000) != 0;
  v13 = (v6 >> 25) & 1;
  v14 = (v6 & 0x40000) != 0;
  if ( (v6 & 0x40000) != 0 )
  {
    v14 = ValidateDoubleClick((const struct tagTAP_INFO *)(v8 + 216), v33, *((_DWORD *)a3 + 4), (v6 & 2) != 0);
  }
  if ( v14 )
  {
    *((_QWORD *)a3 + 1) = *(_QWORD *)(v8 + 228);
  }
  v15 = *((_QWORD *)a3 + 1);
  v30 = *((_DWORD *)a3 + 4);
  v16 = v33 + 1;
  if ( (unsigned int)v16 < 5 )
  {
    v17 = v33 + 1;
    do
    {
      EmptyMousePromotionQueue((struct tagMOUSE_PROMOTION_QUEUE *)(v8 + 8 * (v16 + 2 * (v16 + 1))));
      v16 = v17 + 1;
      v17 = v16;
    }
    while ( (unsigned int)v16 < 5 );
    v6 = a2;
  }
  if ( v26 )
  {
    ProcessDownOnly(CacheById, a3, v12, v13);
  }
  else
  {
    ProcessRangeInCache(CacheById, a3, a4, v27, v12, v13);
    if ( !a4 )
    {
      v21 = W32GetUserSessionState(v19);
      v22 = *(_DWORD *)(v21 + 17728);
      v23 = v22 | 4;
      v19 = v22 & 0xFFFFFFFB;
      if ( !v28 )
      {
        v23 = v19;
      }
      v18 = v23 & 0xFFFFFFEF;
      *(_DWORD *)(v21 + 17728) = v18 | (16 * v13) | 2;
    }
  }
  if ( v29 )
  {
    *(_QWORD *)(v8 + 216) = PtiCurrent(v19, v18);
    *(_WORD *)(v8 + 224) = v31;
    *(_DWORD *)(v8 + 236) = v30;
    *(_QWORD *)(v8 + 228) = v15;
    *(_DWORD *)(v8 + 240) = v12;
  }
  else if ( v6 )
  {
    *(_OWORD *)(v8 + 216) = 0LL;
    *(_OWORD *)(v8 + 232) = 0LL;
  }
  return 1LL;
}
