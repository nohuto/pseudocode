/*
 * XREFs of SmAllocEx
 * Callers:
 *     ?SmCompressCtxCreateThreadParams@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAPEAU_SM_COMPRESS_THREAD_PARAMS@1@PEAU_SM_COMPRESS_CONTEXT@1@K@Z
 *     ?SmCompressCtxProcessEntry@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_THREAD_CTX@1@PEAU_SM_COMPRESS_ENTRY@1@@Z
 *     ?SmCompressManagerStart@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_COMPRESS_MANAGER@1@W4_ST_COMPRESSION_FORMAT@@@Z
 *     ?SmPageWrite@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAT_SM_PAGE_KEY@@T_SM_PAGE_ADD_PARAM@@PEAU_MDL@@PEAXPEAU_IO_STATUS_BLOCK@@PEAU_SMKM_WRITE_QUEUE_CONTEXT@@@Z
 *     ?SmStoreContentsRundown@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@@Z
 *     ?SmStoreTerminate@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@W4_ST_ETW_TERMINATION_REASON@@J@Z
 *     ?SmStOutSwapStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@@Z
 *     ?StAcquireReadContext@?$ST_STORE@USM_TRAITS@@@@SAPEAXPEAU1@K@Z
 *     ?StDeviceIoBuild@?$ST_STORE@USM_TRAITS@@@@SAPEAU_ST_WORK_ITEM@1@PEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_LOCATION@1@KPEAX@Z
 *     ?StDmCombineRegion@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@K@Z
 *     ?StStart@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_CREATE_PARAMS@@@Z
 *     SmcProcessCreateRequest
 *     SmCreatePartition
 *     SmCrEncStart
 *     SmcStoreCreate
 *     SmcStoreResize
 *     SmcStoreSlotReserve
 *     SmFpPreAllocate
 *     SmHwAcceleratorCreate
 *     SmHwAcceleratorMgrAcquireAccelerators
 *     SmHwAcceleratorParitionCtxCreate
 *     SmHwAcceleratorPartitionMgrStart
 *     SmKmFileInfoDuplicate
 *     SmKmKeyGenNewKey
 *     SmKmKeyGenStart
 *     SmKmStoreAdd
 *     SmKmStoreFileWriteHeader
 *     SmpKeyedStoreCreate
 *     SmpLz4DictionaryContextLockDictionary
 *     SmProcessCreateRequest
 *     SmProcessListRequest
 *     SmProcessStatsRequest
 *     SmRecordDecompressionFailureDumpPayload
 * Callees:
 *     ExAllocatePool2
 *     ExAllocatePool3
 */

PVOID __fastcall SmAllocEx(SIZE_T NumberOfBytes, ULONG Tag, unsigned int a3)
{
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-18h] BYREF

  if ( a3 == -1 )
  {
    return ExAllocatePool2(POOL_FLAG_NON_PAGED, NumberOfBytes, Tag);
  }
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)3LL;
  ExtendedParameters.Reserved2 = a3;
  return ExAllocatePool3(POOL_FLAG_NON_PAGED, NumberOfBytes, Tag, &ExtendedParameters, 1u);
}
