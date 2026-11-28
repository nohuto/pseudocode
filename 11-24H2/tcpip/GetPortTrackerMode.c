/*
 * XREFs of GetPortTrackerMode @ 0x140143288
 * Callers:
 *     DriverEntry @ 0x140289078 (DriverEntry.c)
 * Callees:
 *     GetPortTrackerModeFromRegistry @ 0x14014330C (GetPortTrackerModeFromRegistry.c)
 */

__int64 GetPortTrackerMode()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( ((TcpipProductType - 192) & 0xFFFFFFFD) != 0 )
  {
    if ( (int)GetPortTrackerModeFromRegistry(L"\\Registry\\Machine\\Devices\\Networking\\Tcpip\\") < 0 )
      GetPortTrackerModeFromRegistry(L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters");
  }
  else
  {
    return 1;
  }
  return v0;
}
