/*
 * XREFs of AcpiOSCNotifyWorker
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_
 */

int __fastcall AcpiOSCNotifyWorker(__int64 a1, _IO_WORKITEM *a2)
{
  _UNKNOWN **v2; // rax

  if ( a2 )
  {
    IoFreeWorkItem(a2);
  }
  v2 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v2) = WPP_RECORDER_SF_(
                    WPP_GLOBAL_Control->AutoLogContext,
                    3u,
                    (ULONG)3,
                    0x59u,
                    (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids);
  }
  return (int)v2;
}
