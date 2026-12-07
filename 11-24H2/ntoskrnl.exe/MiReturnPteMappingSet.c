/*
 * XREFs of MiReturnPteMappingSet
 * Callers:
 *     MiCopyFilePage
 *     MiCopyMemoryPagefileData
 *     MiCopyPage
 *     MiFillPageWithImageExtentContents
 *     MiSlowRotateCopy
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     MiReleasePtes
 */

char __fastcall MiReturnPteMappingSet(__int64 a1)
{
  struct _KPRCB *CurrentPrcb; // rax
  unsigned __int64 v2; // rbx

  if ( *(_BYTE *)(a1 + 8) == 17 )
  {
    LOBYTE(CurrentPrcb) = MiReleasePtes((__int64)&qword_140E376E8, *(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 4));
  }
  else
  {
    CurrentPrcb = KeGetCurrentPrcb();
    *(_QWORD *)CurrentPrcb->MmInternal = 0LL;
    v2 = *(unsigned __int8 *)(a1 + 8);
    if ( KiIrqlFlags )
    {
      LOBYTE(CurrentPrcb) = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v2);
    }
    __writecr8(v2);
  }
  return (char)CurrentPrcb;
}
