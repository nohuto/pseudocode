/*
 * XREFs of AcpiOSCNotifyWorker
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_
 */

void __fastcall AcpiOSCNotifyWorker(PDEVICE_OBJECT DeviceObject, _IO_WORKITEM *Context)
{
  if ( Context )
  {
    IoFreeWorkItem(Context);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      3u,
      (ULONG)3,
      0x59u,
      (LPGUID)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids);
  }
}
