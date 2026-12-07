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

__int64 __fastcall ExAllocatePoolWithTagFromNode(__int64 a1, size_t a2, ULONG_PTR a3, ULONG_PTR a4)
{
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+40h] [rbp-18h] BYREF
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  HIDWORD(ExtendedParameters.SecurePoolParams) = 0;
  if ( (ExpPoolFlags & 8) == 0 )
  {
    return ExpAllocatePoolWithTagFromNode(0x42uLL, a2, a3, a4);
  }
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  ExtendedParameters.PreferredNode = 32;
  return VfHandlePoolAlloc(
           NonPagedPool,
           POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
           a2,
           a3,
           LowPoolPriority,
           &ExtendedParameters,
           1u,
           retaddr);
}
