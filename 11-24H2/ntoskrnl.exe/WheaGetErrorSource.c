/*
 * XREFs of WheaGetErrorSource
 * Callers:
 *     WheaRemoveErrorSourceDeviceDriver
 * Callees:
 *     WheapGetErrorSource
 */

__int64 __fastcall WheaGetErrorSource(unsigned int a1)
{
  __int64 *ErrorSource; // rax

  ErrorSource = WheapGetErrorSource((__int64)&WheapErrorSourceTable, a1);
  return (unsigned __int64)(ErrorSource + 12) & -(__int64)(ErrorSource != 0LL);
}
