/*
 * XREFs of RaidAllocatePoolEx
 * Callers:
 *     AllocateNewNVMeIoSplitContext
 *     AllocateNVMeSGLBufferContext
 *     CreateNVMeSplitIoContextPool
 *     NvmeAdapterPowerInitialize
 *     NvmeControllerCreateCommandQueue
 *     NvmeControllerCreatePendingIoQueueContext
 *     NvmeControllerInitializeCQIoPolling
 *     NvmeControllerInitializeInternalDbgLog
 *     NvmeControllerSubmissionQueueInit
 *     NvmeNamespaceCreateIoQueue
 *     NvmeNamespaceCreateIoQueue2
 *     NvmeNamespaceInitializeIoTracking
 *     NvmeNamespacePowerInitialize
 * Callees:
 *     RaidLogAllocationFailure
 */

PVOID __fastcall RaidAllocatePoolEx(POOL_FLAGS a1, SIZE_T a2, ULONG a3, void *a4, unsigned int a5)
{
  PVOID v9; // rdi
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-28h] BYREF

  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)3LL;
  ExtendedParameters.Reserved2 = a5 | 0x80000000LL;
  v9 = ExAllocatePool3(a1, a2, a3, &ExtendedParameters, 1u);
  if ( !v9 && a4 )
  {
    RaidLogAllocationFailure(a4, a1, a2, a3, a5);
  }
  return v9;
}
