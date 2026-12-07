/*
 * XREFs of MiIsLazyStampedPte
 * Callers:
 *     MiDeleteVa
 *     MiGetNextPageTablePte
 *     MiGetWorkingSetInfoList
 *     MiIsPdeOrAboveAccessible
 *     MiQueryAddressState
 *     MiResolvePageTablePage
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiIsLazyStampedPte(__int16 a1)
{
  return (a1 & 1) == 0 && (a1 & 0x400) == 0 && (a1 & 0x800) == 0 && (a1 & 0x3E0) == 768LL;
}
