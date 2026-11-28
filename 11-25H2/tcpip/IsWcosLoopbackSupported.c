/*
 * XREFs of IsWcosLoopbackSupported @ 0x140143A0C
 * Callers:
 *     DriverEntry @ 0x140289078 (DriverEntry.c)
 * Callees:
 *     GetWcosLoopbackSupportedValue @ 0x1401436C4 (GetWcosLoopbackSupportedValue.c)
 */

bool IsWcosLoopbackSupported()
{
  int v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( (int)GetWcosLoopbackSupportedValue(L"\\Registry\\Machine\\Devices\\Networking\\Tcpip\\", &v1) < 0 )
    GetWcosLoopbackSupportedValue(L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters", &v1);
  return v1 == 1;
}
