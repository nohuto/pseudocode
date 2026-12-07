/*
 * XREFs of ?StDmpHashBytes@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEADKPEAK@Z
 * Callers:
 *     ?StDmFixSingleBitCorruption@?$ST_STORE@USM_TRAITS@@@@SAKPEAU_ST_DATA_MGR@1@PEADKK@Z
 *     ?StDmpSinglePageAdd@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_IO_PARAMS@1@PEAU_ST_WORK_ITEM@1@PEAK@Z
 *     ?StDmSinglePageCopy@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAXPEAD2PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@@Z
 * Callees:
 *     SmStoreHashCompressedData
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmpHashBytes(__int64 a1, _QWORD *a2, unsigned int a3, _DWORD *a4)
{
  __int64 v4; // rcx
  __int64 result; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 800);
  v7 = 0LL;
  result = SmStoreHashCompressedData(v4, a2, a3, &v7);
  if ( (int)result >= 0 )
  {
    *a4 = v7;
  }
  return result;
}
