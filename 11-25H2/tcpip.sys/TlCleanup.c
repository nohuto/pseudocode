/*
 * XREFs of TlCleanup
 * Callers:
 *     DriverEntry
 * Callees:
 *     TcpngpDereferenceDriver
 *     WPP_SF_
 */

NTSTATUS TlCleanup()
{
  NTSTATUS result; // eax

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0xDu, (__int64)&WPP_3ddda77b766d31ecabbe551a3873f949_Traceguids);
  }
  TcpngpDereferenceDriver();
  RtlInvokeStopRoutines((__int64)&TcpngStartStopRoutines, 4LL, (__int64)&TcpngStartedModules);
  result = KeWaitForSingleObject(&TcpngpAllowUnloadEvent, UserRequest, 0, 0, 0LL);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
  {
    result = WPP_GLOBAL_Control->Flags[0];
    if ( (result & 0x80u) != 0 )
    {
      return WPP_SF_(WPP_GLOBAL_Control->Logger, 0xEu, (__int64)&WPP_3ddda77b766d31ecabbe551a3873f949_Traceguids);
    }
  }
  return result;
}
