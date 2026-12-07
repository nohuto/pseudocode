/*
 * XREFs of ?StDeleteReadContext@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@PEAU_STDM_READ_CONTEXT@1@@Z
 * Callers:
 *     ?StAcquireReadContext@?$ST_STORE@USM_TRAITS@@@@SAPEAXPEAU1@K@Z
 *     ?StDrainReadContextLists@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?StReleaseReadContext@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@PEAX@Z
 * Callees:
 *     ExFreePoolWithTag
 *     SmStoreUnmapLz4DictionaryPrefixMdl
 */

void __fastcall ST_STORE<SM_TRAITS>::StDeleteReadContext(__int64 a1, _QWORD *a2)
{
  struct _MDL *v2; // rcx

  v2 = (struct _MDL *)a2[56];
  if ( v2 )
  {
    SmStoreUnmapLz4DictionaryPrefixMdl(v2);
  }
  ExFreePoolWithTag(a2, 0);
}
