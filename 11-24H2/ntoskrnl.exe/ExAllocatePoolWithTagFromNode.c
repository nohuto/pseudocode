/*
 * XREFs of ExAllocatePoolWithTagFromNode
 * Callers:
 *     CcAsyncCopyRead
 *     CcInitializeAsyncLazywriteForNodeHelper
 *     CcInitializeAsyncReadForNodeHelper
 *     CcInitializeNumaNode
 *     CcInitializeNumaNodeForVolume
 *     CcInitializePartition
 *     CcInitializeQuickLWSThreadItem
 *     CcPostWorkQueueAsyncRead
 *     CcWriteBehind
 *     CcWriteBehindAsyncPreProcess
 * Callees:
 *     ExpAllocatePoolWithTagFromNode
 *     VfHandlePoolAlloc
 */

PVOID __fastcall ExAllocatePoolWithTagFromNode(__int64 a1, size_t a2, ULONG_PTR a3, ULONG_PTR a4)
{
  volatile CCHAR v4; // al
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int64 retaddr; // [rsp+58h] [rbp+0h]

  HIDWORD(ExtendedParameters.SecurePoolParams) = 0;
  v4 = KeNumberProcessorsGroup0[9];
  if ( (v4 & 8) == 0 )
  {
    return (PVOID)ExpAllocatePoolWithTagFromNode(0x42uLL, a2, a3, a4);
  }
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  ExtendedParameters.PreferredNode = 32;
  return VfHandlePoolAlloc(NonPagedPool, 66LL, a2, a3, LowPoolPriority, &ExtendedParameters, 1u, retaddr);
}
