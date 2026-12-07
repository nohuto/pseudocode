/*
 * XREFs of ExAllocatePoolWithTag
 * Callers:
 *     ?Allocate@SC_ENV@@SAPEAX_KKEK@Z
 *     AslPathWildcardFindFirst
 *     AslPathWildcardFindNext
 *     CBufferAllocate
 *     CcAllocateInitializeBcb
 *     CcAllocateInitializeMbcb
 *     CcAllocateInitializeVacbArray
 *     CcAllocateObcb
 *     CcCreatePartition
 *     CcCreatePrivateVolumeCacheMap
 *     CcCreateVacbArray
 *     CcDeferWrite
 *     CcExtendVacbArray
 *     CcFindBitmapRangeToDirty
 *     CcInitializeCacheMapInternal
 *     CcInitializePartition
 *     CcInitializePrivateVolumeCacheMap
 *     CcInitializeProcessor
 *     CcInitializeVacbs
 *     CcInitializeVolumeCacheMap
 *     CcPinFileData
 *     CcPostVolumeTelemetry
 *     CcQueryRegKeyValue
 *     CcQueueAsyncGetDeviceGuid
 *     CcRegisterExternalCache
 *     CcRegisterExternalCacheEx
 *     CcSetupWatchForRegistryChanges
 *     CreateTlgAggregateSession
 *     DbgkCaptureLiveDump
 *     DbgkpLkmdLaunchSnapApc
 *     DbgkpTriageDumpInitialize
 *     ExAllocateCacheAwareRundownProtection
 *     ExAllocatePoolZero
 *     ExRegisterHost
 *     FsRtlAddBaseMcbEntryEx
 *     FsRtlAddEntry
 *     FsRtlAllocateAePushLock
 *     FsRtlAllocatePool
 *     FsRtlAllocatePoolWithTag
 *     FsRtlFindInTunnelCacheEx
 *     FsRtlInitSystem
 *     FsRtlpOplockGetAckTimeoutOverride
 *     FsRtlpOplockSendModernAppTermination
 *     FsRtlTruncateBaseMcb
 *     KGetAppModelStateSeparatedRegKeyPath
 *     LkmdTelCreateReport
 *     ObpAllocateObject
 *     RawInitializeVcb
 *     RawQueryFileSystemInformation
 *     RtlInsertElementGenericTableAvl
 *     RtlInsertElementGenericTableFullAvl
 *     RtlpSetSecurityObject
 *     SddlpAlloc
 *     SddlpReAlloc
 *     SddlpUuidToString
 *     SeCaptureAcl
 *     SeCaptureLuidAndAttributesArray
 *     SeCaptureSecurityDescriptor
 *     SeCaptureSid
 *     SeCaptureSidAndAttributesArray
 *     SepAdtMarshallAuditRecord
 *     SepCaptureAuditPolicy
 *     VerifierExAllocatePoolWithTag
 *     ViDeadlockKernelVerifierLookasideAllocate
 *     VrpAddNamespaceNodeToList
 *     VrpDestroyNamespaceNode
 *     VrpHandleIoctlInitializeJobForVreg
 * Callees:
 *     ExAllocatePool2
 *     KeBugCheckEx
 */

PVOID __stdcall ExAllocatePoolWithTag(POOL_TYPE PoolType, SIZE_T NumberOfBytes, ULONG Tag)
{
  __int64 v6; // rcx
  __int64 v7; // rdx
  POOL_FLAGS v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  ULONG v11; // r9d
  PVOID result; // rax

  v6 = 256LL;
  if ( (PoolType & 1) == 0 )
  {
    v6 = 128LL;
    if ( (PoolType & 0x200) != 0 )
    {
      v6 = 64LL;
    }
  }
  if ( PoolType < NonPagedPool )
  {
    v6 = 64LL;
  }
  v7 = v6 | 4;
  if ( (PoolType & 0x20) == 0 )
  {
    v7 = v6;
  }
  v8 = v7 | 2;
  if ( (PoolType & 0x400) != 0 )
  {
    v8 = v7;
  }
  if ( (PoolType & 0xDE) != 0 )
  {
    v9 = v8 | 8;
    if ( (PoolType & 4) == 0 )
    {
      v9 = v8;
    }
    v10 = v9 | 0x200;
    if ( (PoolType & 0x80u) == 0 )
    {
      v10 = v9;
    }
    v8 = v10 | 0x400;
    if ( (PoolType & 0x40) == 0 )
    {
      v8 = v10;
    }
    if ( (PoolType & 0x10) != 0 )
    {
      v8 |= 0x20uLL;
    }
  }
  v11 = Tag & 0x7FFFFFFF;
  if ( !v11 )
  {
    v11 = 811884866;
  }
  result = ExAllocatePool2(v8, NumberOfBytes, v11);
  if ( !result && (PoolType & 2) != 0 )
  {
    KeBugCheckEx(0x41u, NumberOfBytes, 0LL, 0LL, 0LL);
  }
  return result;
}
