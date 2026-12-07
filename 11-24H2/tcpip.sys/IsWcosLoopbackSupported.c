/*
 * XREFs of IsWcosLoopbackSupported
 * Callers:
 *     DriverEntry
 * Callees:
 *     GetWcosLoopbackSupportedValue
 */

bool IsWcosLoopbackSupported()
{
  int v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( (int)GetWcosLoopbackSupportedValue(L"\\Registry\\Machine\\Devices\\Networking\\Tcpip\\", &v1) < 0 )
  {
    GetWcosLoopbackSupportedValue(L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters", &v1);
  }
  return v1 == 1;
}
