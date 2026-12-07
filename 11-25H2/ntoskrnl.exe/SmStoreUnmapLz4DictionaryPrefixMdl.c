/*
 * XREFs of SmStoreUnmapLz4DictionaryPrefixMdl
 * Callers:
 *     ?SmCompressCtxThreadParamsCleanup@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@PEAU_SM_COMPRESS_THREAD_PARAMS@1@@Z
 *     ?StDeleteReadContext@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@PEAU_STDM_READ_CONTEXT@1@@Z
 * Callees:
 *     MmUnmapLockedPages
 */

void __fastcall SmStoreUnmapLz4DictionaryPrefixMdl(PMDL MemoryDescriptorList)
{
  if ( (MemoryDescriptorList->MdlFlags & 1) != 0 )
  {
    MmUnmapLockedPages(MemoryDescriptorList->MappedSystemVa, MemoryDescriptorList);
  }
}
