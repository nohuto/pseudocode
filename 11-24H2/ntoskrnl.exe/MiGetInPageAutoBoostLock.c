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
  volatile CCHAR v0; // al
  ULONG_PTR v1; // r9
  _QWORD *result; // rax
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int64 retaddr; // [rsp+58h] [rbp+0h]

  HIDWORD(ExtendedParameters.SecurePoolParams) = 0;
  v0 = KeNumberProcessorsGroup0[9];
  v1 = KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0];
  LODWORD(v1) = v1 | 0x80000000;
  if ( (v0 & 8) != 0 )
  {
    ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
    ExtendedParameters.PreferredNode = 32;
    result = VfHandlePoolAlloc(NonPagedPool, 64LL, 8uLL, 'AIiM', LowPoolPriority, &ExtendedParameters, 1u, retaddr);
  }
  else
  {
    result = (_QWORD *)ExpAllocatePoolWithTagFromNode(0x40uLL, 8uLL, 0x4149694DuLL, v1);
  }
  if ( result )
  {
    *result = 1LL;
  }
  return result;
}
