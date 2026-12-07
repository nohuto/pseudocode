/*
 * XREFs of HalpDpInitDiscard
 * Callers:
 *     HalpDpInitSystem
 * Callees:
 *     HalpGetHotPlugMemoryInfo
 */

__int64 __fastcall HalpDpInitDiscard(__int64 a1)
{
  __int64 result; // rax

  HalpGetHotPlugMemoryInfo(a1);
  result = HalpMaxHotPlugMemoryAddress;
  if ( HalpMaxHotPlugMemoryAddress > (unsigned __int64)HalpMaximumPhysicalMemoryAddress )
  {
    HalpMaximumPhysicalMemoryAddress = HalpMaxHotPlugMemoryAddress;
  }
  return result;
}
