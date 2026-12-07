/*
 * XREFs of ?StDmpUpdateRegionState@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@KJK@Z
 * Callers:
 *     ?StCompactRegions@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEADK1KK@Z
 *     ?StDmCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@K@Z
 *     ?StDmpSinglePageInsert@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_IO_PARAMS@1@PEAU_ST_PAGE_RECORD@1@@Z
 * Callees:
 *     ?StReleaseRegion@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@K@Z
 */

void __fastcall ST_STORE<SM_TRAITS>::StDmpUpdateRegionState(__int64 a1, unsigned int a2, int a3, int a4)
{
  __int64 v4; // rax
  unsigned int v6; // r10d
  _WORD *v7; // rbx
  unsigned __int64 v8; // r14
  unsigned __int16 v9; // di
  __int64 v11; // rax
  __int64 v12; // rdx
  unsigned int v13; // eax
  unsigned int v14; // ecx

  v4 = *(_QWORD *)(a1 + 1416);
  v6 = *(unsigned __int16 *)(v4 + 2LL * a2);
  v7 = (_WORD *)(v4 + 2LL * a2);
  v8 = a2;
  v9 = v6 & 0x1FFF;
  if ( *(_BYTE *)(a1 + 776) )
  {
    v11 = 0LL;
  }
  else
  {
    v11 = v6 >> 13;
  }
  *v7 = a3 + v6;
  *(_DWORD *)(a1 + 8 * v11 + 2220) += a3;
  v12 = a1 + 16 * v11;
  if ( *(_DWORD *)(v12 + 1640) != a2 )
  {
    v13 = (unsigned int)(*(_DWORD *)(a1 + 808) + 1) >> 1;
    v14 = *v7 & 0x1FFF;
    if ( v9 < v13 && v9 )
    {
      if ( v14 >= v13 || (*v7 & 0x1FFF) == 0 )
      {
        --*(_DWORD *)(a1 + 1472);
        *(_BYTE *)(*(_QWORD *)(a1 + 1464) + (v8 >> 3)) |= 1 << (a2 & 7);
      }
    }
    else if ( v14 < v13 && (*v7 & 0x1FFF) != 0 )
    {
      *(_BYTE *)(*(_QWORD *)(a1 + 1464) + (v8 >> 3)) &= ~(1 << (a2 & 7));
      ++*(_DWORD *)(a1 + 1472);
    }
  }
  if ( a3 > 0 )
  {
    if ( a2 == *(_DWORD *)(v12 + 1640) )
    {
      *(_DWORD *)(v12 + 1644) += a3;
    }
  }
  else if ( (*v7 & 0x1FFF) == 0 && a2 != *(_DWORD *)(v12 + 1640) && !a4 )
  {
    ST_STORE<SM_TRAITS>::StReleaseRegion(a1, a2);
  }
}
