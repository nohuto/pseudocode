/*
 * XREFs of GetMemoryErrorHandlingCapabilities @ 0x180181D50
 * Callers:
 *     <none>
 * Callees:
 *     GetSystemFirmwareTable @ 0x1800BD910 (GetSystemFirmwareTable.c)
 *     HviGetHardwareFeatures @ 0x180197FB0 (HviGetHardwareFeatures.c)
 */

BOOL __cdecl GetMemoryErrorHandlingCapabilities(PULONG Capabilities)
{
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  *Capabilities = 0;
  v3 = 0LL;
  HviGetHardwareFeatures(&v3);
  if ( (v3 & 0x40) == 0 && !GetSystemFirmwareTable(0x41435049u, 0x46534152u, 0LL, 0) )
    return NtCurrentTeb()->LastErrorValue == 1168;
  *Capabilities |= 1u;
  return 1;
}
