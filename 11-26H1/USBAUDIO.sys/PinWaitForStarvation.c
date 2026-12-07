/*
 * XREFs of PinWaitForStarvation
 * Callers:
 *     USBHwDataPipeReset
 *     USBMidiOutStateChangePin
 * Callees:
 *     PinWaitForStarvationTimeout
 */

__int64 __fastcall PinWaitForStarvation(__int64 a1)
{
  return PinWaitForStarvationTimeout(a1, 0LL);
}
