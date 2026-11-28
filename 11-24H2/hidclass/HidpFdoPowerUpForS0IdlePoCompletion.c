/*
 * XREFs of HidpFdoPowerUpForS0IdlePoCompletion @ 0x18000B2F0
 * Callers:
 *     <none>
 * Callees:
 *     HIDSM_AddHidsmEvent @ 0x18000C0A4 (HIDSM_AddHidsmEvent.c)
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18001023C (WPP_RECORDER_AND_TRACE_SF_qL.c)
 */

void __fastcall HidpFdoPowerUpForS0IdlePoCompletion(
        PDEVICE_OBJECT DeviceObject,
        __int64 MinorFunction,
        __int64 PowerState,
        volatile signed __int32 *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  int Status; // esi
  char v7; // di
  int v8; // edx
  int v9; // r8d

  Status = IoStatus->Status;
  KeQuerySystemTimePrecise(Context + 560, MinorFunction, PowerState);
  v7 = 1;
  if ( (Context[442] & 0x14) != 0 )
    _InterlockedAdd(Context + 570, 1u);
  HIDSM_AddHidsmEvent(Context, 2002LL);
  if ( Status >= 0 )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
    {
      v7 = 0;
    }
    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v8) = v7;
      LOBYTE(v9) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        v8,
        v9,
        *((_QWORD *)Context + 84),
        4,
        9,
        44,
        (__int64)&WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
        *(_QWORD *)Context,
        Status);
    }
  }
}
