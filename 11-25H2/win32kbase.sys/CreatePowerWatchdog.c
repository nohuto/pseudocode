/*
 * XREFs of ?CreatePowerWatchdog@@YAJPEAPEAX@Z
 * Callers:
 *     InitializePowerRequestList
 * Callees:
 *     memset
 */

NTSTATUS __fastcall CreatePowerWatchdog(PVOID OutputBuffer)
{
  _DWORD InputBuffer[26]; // [rsp+30h] [rbp-68h] BYREF

  memset(&InputBuffer[1], 0, 0x5CuLL);
  InputBuffer[0] = 21;
  return ZwPowerInformation(PowerInformationInternal, InputBuffer, 0x60u, OutputBuffer, 8u);
}
