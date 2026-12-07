/*
 * XREFs of ViPtCleanupLockContext
 * Callers:
 *     VfPtAddStackInfoIfNotExist
 *     VfPtGenerateTraceInformation
 *     VfPtProcessAllocPoolInfo
 *     VfPtProcessFreePoolInfo
 *     ViPtDeleteAvlTrees
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     ViPtReleaseTreeLockFromDpcLevel
 */

void __fastcall ViPtCleanupLockContext(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // rdi

  if ( (*(_BYTE *)(a1 + 9) & 2) != 0 )
  {
    ViPtReleaseTreeLockFromDpcLevel(*(_QWORD *)a1, a1);
  }
  if ( (*(_BYTE *)(a1 + 9) & 1) != 0 )
  {
    v3 = *(unsigned __int8 *)(a1 + 8);
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = *(_BYTE *)(a1 + 8);
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
    }
    __writecr8(v3);
    *(_BYTE *)(a1 + 9) &= ~1u;
    *(_BYTE *)(a1 + 8) = 0;
  }
}
