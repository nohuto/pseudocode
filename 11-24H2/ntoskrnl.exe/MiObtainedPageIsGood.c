/*
 * XREFs of MiObtainedPageIsGood
 * Callers:
 *     MiDemoteLargeFreePage
 *     MiGetFreeOrZeroPageAnyColor
 *     MiGetPage
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiInsertPossiblyBadPage
 */

__int64 __fastcall MiObtainedPageIsGood(__int64 a1)
{
  unsigned int v1; // esi
  BOOL v3; // ebp
  ULONG_PTR v4; // rbx
  unsigned __int8 CurrentIrql; // di
  __int64 v6; // rdx

  v1 = 1;
  if ( (*(_DWORD *)(a1 + 32) & 0x40000000) != 0
    || (*(_QWORD *)(a1 + 40) & 0x10000000000LL) != 0 && (*(_QWORD *)(a1 + 40) & 0x20000000000LL) != 0 )
  {
    v1 = 0;
    v3 = (*(_QWORD *)(a1 + 16) & 0x3E0LL) != 0;
    v4 = 0xAAAAAAAAAAAAAAABuLL * ((a1 + 0x220000000000LL) >> 4);
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql < 2u )
    {
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      }
    }
    MiInsertPossiblyBadPage(v4, v3 + 1);
    if ( CurrentIrql < 2u )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(v6) = CurrentIrql;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v6);
      }
      __writecr8(CurrentIrql);
    }
  }
  return v1;
}
