/*
 * XREFs of IpDetachNlClient
 * Callers:
 *     <none>
 * Callees:
 *     IppDetachNlClientCompleteWorkerRoutine
 *     WPP_SF_s
 */

__int64 __fastcall IpDetachNlClient(char *Context)
{
  *((_QWORD *)Context + 6) = *((_QWORD *)Context + 7);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0xEu,
      (__int64)&WPP_a08b46dc6c9133112be15d78efb53d80_Traceguids,
      *(const char **)(*(_QWORD *)Context + 8LL));
  }
  if ( _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)Context
                                                       + 72LL * *(unsigned __int16 *)(*((_QWORD *)Context + 5) + 4LL)
                                                       + 556)) == 1 )
  {
    IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, Context);
  }
  return 259LL;
}
