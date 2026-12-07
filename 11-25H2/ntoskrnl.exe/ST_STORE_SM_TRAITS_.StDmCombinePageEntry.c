/*
 * XREFs of ?StDmCombinePageEntry@?$ST_STORE@USM_TRAITS@@@@SAPEAU_ST_PAGE_RECORD@1@PEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_ENTRY@1@@Z
 * Callers:
 *     ?StDmCombineLazyCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@@Z
 *     ?StDmPageRemove@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_WORK_ITEM@1@@Z
 * Callees:
 *     ?StDmPageRecordUnprotect@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_RECORD@1@@Z
 *     ?StLockAcquireExclusive@@YAKPEAUVLOCK@@@Z
 *     ?StLockReleaseExclusive@@YAXPEAUVLOCK@@K@Z
 *     SmHpChunkFree
 */

_DWORD *__fastcall ST_STORE<SM_TRAITS>::StDmCombinePageEntry(__int64 a1, __int64 a2)
{
  unsigned int v2; // r15d
  _DWORD *v3; // r14
  int v4; // r9d
  unsigned int v6; // r10d
  int v7; // r11d
  __int64 v8; // rdi
  __int64 v9; // r8
  __int64 v10; // r13
  unsigned int v11; // esi
  __int64 v12; // rdx
  _DWORD *i; // rbx
  __int64 v14; // rcx
  __int64 v15; // rdi
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned __int64 v20; // rdi

  v2 = *(_DWORD *)(a2 + 4);
  v3 = (_DWORD *)(a1 + 192);
  v4 = *(_DWORD *)(a1 + 456);
  v6 = *(_DWORD *)(a1 + 460);
  v7 = *(_DWORD *)(a1 + 464);
  v8 = *(unsigned int *)(a1 + 472);
  v9 = v2 >> v4;
  v10 = a2;
  _BitScanReverse((unsigned int *)&a2, v9);
  v11 = v2;
  for ( i = (_DWORD *)(v8
                     + v7 * (v2 & v6)
                     + *(_QWORD *)(*(_QWORD *)(a1 + 192 + 8 * v12) + 16 * (v9 ^ (unsigned int)(1 << v12))));
        *i == -1;
        i = (_DWORD *)(v8
                     + v7 * (v11 & v6)
                     + *(_QWORD *)(*(_QWORD *)(a1 + 8 * v14 + 192) + 16 * (a2 ^ (unsigned int)(1 << v14)))) )
  {
    v11 = i[1];
    a2 = v11 >> v4;
    _BitScanReverse((unsigned int *)&v14, a2);
  }
  if ( v2 != v11 )
  {
    v15 = *(_QWORD *)(a1 + 800);
    if ( (*(_BYTE *)(v15 + 6821) & 4) != 0 )
    {
      v16 = StLockAcquireExclusive((struct VLOCK *)(v15 + 6848));
      ++*(_QWORD *)(v15 + 6864);
      *(_DWORD *)(v15 + 6856) = v16;
    }
    *(_DWORD *)(v10 + 4) = v11;
    v17 = *(_QWORD *)(a1 + 800);
    if ( (*(_BYTE *)(v17 + 6821) & 4) != 0 )
    {
      StLockReleaseExclusive(v17 + 6848, a2);
    }
    do
    {
      v18 = v2 >> v3[66];
      _BitScanReverse((unsigned int *)&v19, v18);
      v20 = (unsigned int)v3[70]
          + v3[68] * (v2 & v3[67])
          + *(_QWORD *)(*(_QWORD *)&v3[2 * v19] + 16 * (v18 ^ (unsigned int)(1 << v19)));
      v2 = *(_DWORD *)(v20 + 4);
      ST_STORE<SM_TRAITS>::StDmPageRecordUnprotect(a1, v20);
      SmHpChunkFree((__int64)v3, v20);
      --*(_DWORD *)(a1 + 2288);
    }
    while ( v2 != v11 );
  }
  return i;
}
