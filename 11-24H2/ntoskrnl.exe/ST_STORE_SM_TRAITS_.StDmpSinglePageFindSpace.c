/*
 * XREFs of ?StDmpSinglePageFindSpace@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KKPEAPEADPEAK@Z
 * Callers:
 *     ?StDmpSinglePageAdd@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_IO_PARAMS@1@PEAU_ST_WORK_ITEM@1@PEAK@Z
 * Callees:
 *     ?StDmCombineRegion@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@K@Z
 *     ?StDmCurrentRegionSet@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KK@Z
 *     ?StDmReuseCurrentRegion@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_CURRENT_REGION@1@@Z
 *     ?StRegionFindCompact@?$ST_STORE@USM_TRAITS@@@@SAPEAT_ST_REGION_STATE@1@PEAU_ST_DATA_MGR@1@K@Z
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmpSinglePageFindSpace(
        __int64 a1,
        unsigned int a2,
        int a3,
        _QWORD *a4,
        int *a5)
{
  __int64 v6; // rbx
  int v9; // edx
  int v10; // r8d
  int v11; // edx
  __int64 result; // rax
  int v13; // eax
  unsigned __int16 *Compact; // rax
  __int64 v15; // r9
  __int64 v16; // rax

  v6 = 16LL * a2 + a1 + 1640;
  v9 = *(_DWORD *)v6;
  if ( *(_DWORD *)v6 != -1 && (unsigned int)(*(_DWORD *)(v6 + 4) + a3) <= *(_DWORD *)(a1 + 816) )
  {
    goto LABEL_3;
  }
  v13 = *(_DWORD *)(a1 + 776);
  if ( (_BYTE)v13 )
  {
    goto LABEL_11;
  }
  if ( (v13 & 0x100000) == 0
    || v9 == -1
    || (int)ST_STORE<SM_TRAITS>::StDmCombineRegion(a1, v9) < 0
    || (int)ST_STORE<SM_TRAITS>::StDmReuseCurrentRegion(a1, (unsigned int *)v6) < 0 )
  {
    if ( (int)ST_STORE<SM_TRAITS>::StDmCurrentRegionSet(a1, a2, 0xFFFFFFFFLL, (__int64)a4) < 0 )
    {
      NT_ASSERT("(((NTSTATUS)(Status)) >= 0)");
    }
LABEL_11:
    while ( 1 )
    {
      Compact = ST_STORE<SM_TRAITS>::StRegionFindCompact(a1, a2);
      if ( !Compact )
      {
        return 3221225599LL;
      }
      v16 = ((__int64)Compact - *(_QWORD *)(a1 + 1416)) >> 1;
      if ( (_DWORD)v16 == -1 )
      {
        return 3221225599LL;
      }
      result = ST_STORE<SM_TRAITS>::StDmCurrentRegionSet(a1, a2, (unsigned int)v16, v15);
      if ( (int)result >= 0 )
      {
        goto LABEL_3;
      }
      if ( (_DWORD)result != -1073741267 )
      {
        return result;
      }
    }
  }
  else
  {
LABEL_3:
    v10 = *(_DWORD *)(v6 + 4);
    v11 = *(_DWORD *)v6;
    *a4 = *(_QWORD *)(v6 + 8) + (unsigned int)(16 * v10);
    *a5 = v10 | (v11 << *(_DWORD *)(a1 + 812));
    return 0LL;
  }
}
