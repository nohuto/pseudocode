/*
 * XREFs of FlStartup
 * Callers:
 *     DriverEntry
 * Callees:
 *     FlCleanup
 */

__int64 FlStartup()
{
  int v0; // ebx

  dword_140229DAC = 0;
  word_140229DB4 = 0;
  dword_140229D98 = 29885216;
  dword_140229D9C = 100139472;
  dword_140229DA0 = 4194320;
  qword_140229DA4 = 1574064LL;
  dword_140229DB0 = 2621697;
  _InterlockedIncrement(&FlpReferenceCount);
  FlpDeviceObject = (PDEVICE_OBJECT)TcpipDeviceObject;
  v0 = RtlInvokeStartRoutines((__int64)&FlStartStopRoutines, 9LL, (__int64)&FlStartedModules);
  if ( v0 >= 0 )
  {
    return 0LL;
  }
  FlCleanup();
  return (unsigned int)v0;
}
