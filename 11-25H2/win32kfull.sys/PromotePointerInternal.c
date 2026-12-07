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
        __int64 a2,
        struct tagMOUSE_PROMOTION_ENTRY *a3,
        struct tagMOUSE_PROMOTION_ENTRY *a4)
{
  unsigned int v6; // r13d
  unsigned __int16 v7; // bx
  __int64 v8; // rdi
  struct tagMOUSE_PROMOTION_ENTRY **CacheById; // rbp
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  BOOL v14; // r12d
  int v15; // r14d
  BOOL v16; // ecx
  __int64 v17; // rbx
  __int64 v18; // rax
  unsigned int v19; // r13d
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v23; // rax
  int v24; // ecx
  int v25; // edx
  unsigned int v26; // ecx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 UserSessionState; // rax
  int v30; // [rsp+30h] [rbp-58h]
  BOOL v31; // [rsp+34h] [rbp-54h]
  int v32; // [rsp+38h] [rbp-50h]
  int v33; // [rsp+3Ch] [rbp-4Ch]
  int v34; // [rsp+40h] [rbp-48h]
  __int16 v35; // [rsp+90h] [rbp+8h]
  unsigned int v36; // [rsp+98h] [rbp+10h]
  unsigned int v37; // [rsp+A0h] [rbp+18h] BYREF

  v36 = a2;
  v35 = a1;
  v37 = 0;
  v6 = a2;
  v7 = a1;
  v8 = W32GetUserSessionState(a1, a2) + 17440;
  CacheById = (struct tagMOUSE_PROMOTION_ENTRY **)FindCacheById(v7, &v37);
  v13 = *(unsigned int *)(W32GetUserSessionState(v11, v10) + 17728);
  if ( (v13 & 8) != 0
    && CacheById == (struct tagMOUSE_PROMOTION_ENTRY **)(W32GetUserSessionState(v13, v12) + 17448)
    && (!a4 || a4 == CacheById[2]) )
  {
    UserSessionState = W32GetUserSessionState(v28, v27);
    *(_DWORD *)(UserSessionState + 17728) &= ~8u;
  }
  v32 = v6 & 2;
  v14 = v32 != 0;
  v30 = v6 & 0x80000;
  v33 = v6 & 0x20000;
  v31 = (v6 & 0x20000) != 0;
  v15 = (v6 >> 25) & 1;
  v16 = (v6 & 0x40000) != 0;
  if ( (v6 & 0x40000) != 0 )
  {
    v16 = ValidateDoubleClick((const struct tagTAP_INFO *)(v8 + 216), v37, *((_DWORD *)a3 + 4), (v6 & 2) != 0);
  }
  if ( v16 )
  {
    *((_QWORD *)a3 + 1) = *(_QWORD *)(v8 + 228);
  }
  v17 = *((_QWORD *)a3 + 1);
  v34 = *((_DWORD *)a3 + 4);
  v18 = v37 + 1;
  if ( (unsigned int)v18 < 5 )
  {
    v19 = v37 + 1;
    do
    {
      EmptyMousePromotionQueue((struct tagMOUSE_PROMOTION_QUEUE *)(v8 + 8 * (v18 + 2 * (v18 + 1))));
      v18 = v19 + 1;
      v19 = v18;
    }
    while ( (unsigned int)v18 < 5 );
    v6 = v36;
  }
  if ( v30 )
  {
    ProcessDownOnly(CacheById, a3, v14, v15);
  }
  else
  {
    ProcessRangeInCache(CacheById, a3, a4, v31, v14, v15);
    if ( !a4 )
    {
      v23 = W32GetUserSessionState(v21, v20);
      v24 = *(_DWORD *)(v23 + 17728);
      v25 = v24 | 4;
      v26 = v24 & 0xFFFFFFFB;
      if ( !v32 )
      {
        v25 = v26;
      }
      *(_DWORD *)(v23 + 17728) = v25 & 0xFFFFFFEF | (16 * v15) | 2;
    }
  }
  if ( v33 )
  {
    *(_QWORD *)(v8 + 216) = PtiCurrent();
    *(_WORD *)(v8 + 224) = v35;
    *(_DWORD *)(v8 + 236) = v34;
    *(_QWORD *)(v8 + 228) = v17;
    *(_DWORD *)(v8 + 240) = v14;
  }
  else if ( v6 )
  {
    *(_OWORD *)(v8 + 216) = 0LL;
    *(_OWORD *)(v8 + 232) = 0LL;
  }
  return 1LL;
}
