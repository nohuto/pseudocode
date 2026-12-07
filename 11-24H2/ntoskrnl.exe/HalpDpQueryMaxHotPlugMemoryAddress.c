/*
 * XREFs of HalpDpQueryMaxHotPlugMemoryAddress
 * Callers:
 *     HaliQuerySystemInformation
 * Callees:
 *     <none>
 */

__int64 HalpDpQueryMaxHotPlugMemoryAddress()
{
  return HalpMaxHotPlugMemoryAddress;
}
