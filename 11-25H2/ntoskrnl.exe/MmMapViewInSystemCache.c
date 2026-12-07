/*
 * XREFs of MmMapViewInSystemCache
 * Callers:
 *     CcGetVacbMiss
 * Callees:
 *     MiAddViewsForSection
 *     MiGetSystemCacheReverseMap
 *     MiIncreaseUsedPtes
 *     MiLockWorkingSetOptimal
 *     MiManageSubsectionView
 *     MiObtainSystemCacheView
 *     MiOffsetToProtos
 *     MiReadyReservedView
 *     MiRemoveSystemCacheReferences
 *     MiSectionControlArea
 *     MiUnlockWorkingSetOptimal
 */

__int64 __fastcall MmMapViewInSystemCache(__int64 a1, unsigned __int64 *a2, unsigned __int64 *a3, __int64 a4, char a5)
{
  _DWORD *v7; // r9
  unsigned __int64 v8; // rbx
  unsigned int *v9; // rax
  unsigned __int64 v10; // rbp
  unsigned int *v11; // rdi
  __int64 result; // rax
  __int64 v13; // rcx
  unsigned __int64 v14; // rbx
  __int64 v15; // r15
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  __int64 *v18; // r14
  unsigned __int64 v19; // rsi
  _QWORD *SystemCacheReverseMap; // rbp
  unsigned __int64 v21; // rbx
  __int64 v22; // r12
  unsigned __int64 v23; // rbx
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // r9
  unsigned __int64 v26; // r15
  unsigned __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rax
  unsigned __int64 v31; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v32; // [rsp+28h] [rbp-40h]
  __int64 *v33; // [rsp+30h] [rbp-38h]
  unsigned int v34; // [rsp+70h] [rbp+8h]

  v31 = 0LL;
  a5 = 0;
  if ( (*(_DWORD *)(a1 + 56) & 0x20) != 0 )
  {
    return 3221225608LL;
  }
  v8 = MiSectionControlArea(a1);
  v34 = ((*v7 & 0xFFF) != 0) + (*v7 >> 12);
  v9 = MiOffsetToProtos(v8, *a3, &v31);
  v10 = v34 + v31;
  v11 = v9;
  result = MiAddViewsForSection((int **)v9, v10, 5);
  if ( (int)result < 0 )
  {
    ++dword_140E38A60;
  }
  else
  {
    v13 = *(_WORD *)(v8 + 60) & 0x3FF;
    v14 = *a2;
    v15 = *((_QWORD *)qword_140E30208 + v13);
    if ( *a2 )
    {
      MiReadyReservedView(v15, *a2);
    }
    else
    {
      v16 = MiObtainSystemCacheView(v15);
      v14 = v16;
      if ( !v16 )
      {
        ++dword_140E38A60;
        MiRemoveSystemCacheReferences((__int64 *)v11, v10);
        return 3221225495LL;
      }
      *a2 = v16;
    }
    v17 = *((_QWORD *)v11 + 1);
    v18 = (__int64 *)(((v14 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    v19 = v17 + 8 * v31;
    v32 = v17 + 8LL * v11[11];
    v33 = &v18[v34];
    SystemCacheReverseMap = (_QWORD *)MiGetSystemCacheReverseMap(v14);
    v21 = *a3 >> 2;
    v22 = v15 + 18816;
    v23 = v34 & 0x3F | SystemCacheReverseMap[4] & 0xC00000000000FFC0uLL | v21 & 0x3FFFFFFFFFFF0000LL;
    v24 = MiLockWorkingSetOptimal(v15 + 18816, (unsigned __int64)v18, (unsigned __int8 *)&a5);
    v25 = (unsigned __int64)v33;
    v26 = v24;
    SystemCacheReverseMap[4] = v23;
    SystemCacheReverseMap[2] &= 0xFFFFFFFFFFFFFFFCuLL;
    SystemCacheReverseMap[3] = v11;
    if ( (unsigned __int64)v18 < v25 )
    {
      v27 = v32;
      do
      {
        if ( v19 >= v27 )
        {
          v11 = (unsigned int *)*((_QWORD *)v11 + 2);
          v19 = *((_QWORD *)v11 + 1);
          v30 = v11[11];
          SystemCacheReverseMap[3] |= 1uLL;
          v27 = v19 + 8 * v30;
        }
        v29 = (v19 << 16) | 0x400;
        if ( qword_140E2DE00 )
        {
          v28 = v19 << 16;
          if ( (qword_140E2DE00 & v29) != 0 )
          {
            v29 = v28 | 0x410;
          }
          else
          {
            v29 = qword_140E2DE00 | v28 | 0x400;
          }
        }
        *v18 = v29;
        v19 += 8LL;
        ++v18;
      }
      while ( (unsigned __int64)v18 < v25 );
    }
    SystemCacheReverseMap[4] |= 0xC000000000000000uLL;
    MiIncreaseUsedPtes(0xC000000000000000uLL, v26, v34, 2);
    MiUnlockWorkingSetOptimal(v22, v26, a5);
    MiManageSubsectionView(
      (__int64 *)v11,
      SystemCacheReverseMap,
      (2 * (unsigned __int8)SystemCacheReverseMap[3]) & 2 | 1);
    return 0LL;
  }
  return result;
}
