/*
 * XREFs of HalpDmaReferenceDomainObject
 * Callers:
 *     HalCreateCommonBufferFromMdl
 *     HalCreateCommonBufferFromMdlDmarThin
 *     HalCreateCommonBufferFromMdlDmaThin
 *     HalJoinDmaDomain
 *     HalpAllocateCommonBufferDmarThin
 *     HalpAllocateCommonBufferDmaThin
 *     HalpAllocateCommonBufferVectorInternal
 *     HalpAllocateDomainCommonBufferInternal
 *     HalpDmaAllocateDomain
 *     HalpDmaIsAutomaticDomain
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

__int64 __fastcall HalpDmaReferenceDomainObject(__int64 a1)
{
  char v2; // bl
  KIRQL v3; // al
  __int64 *i; // rdx

  v2 = 0;
  v3 = KeAcquireSpinLockRaiseToDpc(&HalpDmaDomainListLock);
  for ( i = (__int64 *)HalpDmaDomainList; i != &HalpDmaDomainList; i = (__int64 *)*i )
  {
    if ( (__int64 *)a1 == i )
    {
      v2 = 1;
      ++*(_DWORD *)(a1 + 112);
      break;
    }
  }
  KeReleaseSpinLock(&HalpDmaDomainListLock, v3);
  return v2 == 0 ? 0xC000000D : 0;
}
