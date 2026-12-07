/*
 * XREFs of MiGetInPageAutoBoostLock
 * Callers:
 *     MiPrefetchControlArea
 *     MiPrefetchVirtualMemory
 *     MmPrefetchPagesEx
 * Callees:
 *     ExpAllocatePoolWithTagFromNode
 *     VfHandlePoolAlloc
 */

_QWORD *MiGetInPageAutoBoostLock()
{
  ULONG_PTR v0; // r9
  _QWORD *result; // rax
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+40h] [rbp-18h] BYREF
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  HIDWORD(ExtendedParameters.SecurePoolParams) = 0;
  v0 = KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0];
  LODWORD(v0) = v0 | 0x80000000;
  if ( (ExpPoolFlags & 8) != 0 )
  {
    ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
    ExtendedParameters.PreferredNode = 32;
    result = (_QWORD *)VfHandlePoolAlloc(
                         NonPagedPool,
                         POOL_FLAG_NON_PAGED,
                         8uLL,
                         'AIiM',
                         LowPoolPriority,
                         &ExtendedParameters,
                         1u,
                         retaddr);
  }
  else
  {
    result = (_QWORD *)ExpAllocatePoolWithTagFromNode(0x40uLL, 8uLL, 0x4149694DuLL, v0);
  }
  if ( result )
  {
    *result = 1LL;
  }
  return result;
}
