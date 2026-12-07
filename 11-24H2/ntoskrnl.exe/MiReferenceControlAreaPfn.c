/*
 * XREFs of MiReferenceControlAreaPfn
 * Callers:
 *     MiFinishMdlForMappedFileFault
 *     MiInitializeDynamicPfns
 *     MiInitializeImageProtos
 *     MiInitializeNewImageSectionProtos
 *     MiMakePageAvoidRead
 *     MiPfPutPagesInTransition
 *     MmCheckCachedPageStates
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 */

void __fastcall MiReferenceControlAreaPfn(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // rbp

  v4 = a3;
  if ( (*(_DWORD *)(a1 + 56) & 0x20) != 0 || !*(_QWORD *)(a1 + 64) )
  {
    a2 = 0LL;
  }
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 72));
  *(_QWORD *)(a1 + 32) += v4;
  if ( a2 )
  {
    *(_DWORD *)(a2 + 104) += v4;
  }
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 72));
}
