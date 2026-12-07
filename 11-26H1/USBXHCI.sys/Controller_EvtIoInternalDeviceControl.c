/*
 * XREFs of Controller_EvtIoInternalDeviceControl
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_ReportFatalError
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall Controller_EvtIoInternalDeviceControl(__int64 a1, _IRP *a2)
{
  unsigned int LowPart; // ebx
  __int64 v5; // rax
  unsigned int v6; // ebx
  __int64 v7; // rbx

  LowPart = a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1400702C0);
  if ( LowPart == 2232247 )
  {
    v7 = *(_QWORD *)(v5 + 8);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(v7 + 72), 4u, 4u, 0xFCu, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
    }
    Controller_ReportFatalError(v7, 2u, 4159, 0LL, 0LL, 0LL, 0LL);
    a2->IoStatus.Status = 0;
    v6 = 0;
    IofCompleteRequest(a2, 0);
  }
  else
  {
    ++a2->CurrentLocation;
    ++a2->Tail.Overlay.CurrentStackLocation;
    return (*(unsigned int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _IRP *))(WdfFunctions_01033 + 272))(
             WdfDriverGlobals,
             a1,
             a2);
  }
  return v6;
}
