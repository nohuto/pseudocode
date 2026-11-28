/*
 * XREFs of TlCleanup @ 0x140256DE0
 * Callers:
 *     DriverEntry @ 0x140289078 (DriverEntry.c)
 * Callees:
 *     TcpngpDereferenceDriver @ 0x14014574C (TcpngpDereferenceDriver.c)
 *     WPP_SF_ @ 0x140145784 (WPP_SF_.c)
 */

NTSTATUS TlCleanup()
{
  NTSTATUS result; // eax

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, (__int64)&WPP_3ddda77b766d31ecabbe551a3873f949_Traceguids);
  }
  TcpngpDereferenceDriver();
  RtlInvokeStopRoutines(&TcpngStartStopRoutines, 4LL, &TcpngStartedModules);
  result = KeWaitForSingleObject(&TcpngpAllowUnloadEvent, UserRequest, 0, 0, 0LL);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    result = *((_DWORD *)WPP_GLOBAL_Control + 11);
    if ( (result & 0x80u) != 0 )
      return WPP_SF_(
               *((_QWORD *)WPP_GLOBAL_Control + 3),
               0xEu,
               (__int64)&WPP_3ddda77b766d31ecabbe551a3873f949_Traceguids);
  }
  return result;
}
