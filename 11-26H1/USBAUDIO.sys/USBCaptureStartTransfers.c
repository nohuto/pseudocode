/*
 * XREFs of USBCaptureStartTransfers
 * Callers:
 *     USBCaptureChangePowerState
 *     USBCaptureResetWorker
 *     USBCaptureStateChangePin
 * Callees:
 *     USBCaptureSubmitRequest
 *     USBHwDataPipeReset
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

__int64 __fastcall USBCaptureStartTransfers(__int64 a1, char a2)
{
  int v4; // edi
  _KMUTANT *v5; // r14
  unsigned int v6; // ebx
  char v7; // si
  int v8; // ebx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-68h]

  v4 = 0;
  v5 = *(_KMUTANT **)(*(_QWORD *)(a1 + 16) + 152LL);
  KeWaitForSingleObject(&v5[3], Executive, 0, 0, 0LL);
  if ( a2 )
  {
    v4 = USBHwDataPipeReset(a1);
  }
  v6 = 0;
  v7 = 1;
  do
  {
    if ( v4 < 0 )
    {
      break;
    }
    v4 = USBCaptureSubmitRequest(&v5[v6++ + 5].MutantListEntry.Flink);
    v5[2].Header.Type = v4 >= 0;
  }
  while ( v6 < 0xC );
  v8 = 0;
  if ( v4 != 259 )
  {
    v8 = v4;
  }
  KeReleaseMutex(v5 + 3, 0);
  if ( v8 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v7 = 0;
    }
    if ( v7 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_qd(
        WPP_GLOBAL_Control->Logger,
        v7,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)Timeout,
        8u,
        0x10u,
        (GUID *)&WPP_f8dfd6848d2138a27d5dceb541a753eb_Traceguids);
    }
  }
  return (unsigned int)v8;
}
