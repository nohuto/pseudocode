/*
 * XREFs of HalpErrataInitDiscard
 * Callers:
 *     HalpErrataInitSystem
 * Callees:
 *     <none>
 */

char (__fastcall *HalpErrataInitDiscard())(int a1)
{
  char (__fastcall *result)(int); // rax

  result = HalpStopLegacyUsbInterrupts;
  off_140E00920[0] = (__int64 (__fastcall *)())HalpStopLegacyUsbInterrupts;
  return result;
}
