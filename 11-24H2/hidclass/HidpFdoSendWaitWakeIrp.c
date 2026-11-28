/*
 * XREFs of HidpFdoSendWaitWakeIrp @ 0x180016B1C
 * Callers:
 *     HIDSM_SendingWaitWake @ 0x180016B00 (HIDSM_SendingWaitWake.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18001023C (WPP_RECORDER_AND_TRACE_SF_qL.c)
 *     HidpFdoWaitWakeComplete @ 0x180025B00 (HidpFdoWaitWakeComplete.c)
 */

__int64 __fastcall HidpFdoSendWaitWakeIrp(char *Context)
{
  POWER_STATE v1; // ebx
  char v3; // si
  char v4; // dl
  char v5; // r8
  NTSTATUS v6; // eax
  char v8; // dl

  v1.SystemState = *(_DWORD *)(Context + 340);
  v3 = 1;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
    || (v4 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 5u) )
  {
    v4 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v5 = 1, !LOWORD(WPP_GLOBAL_Control->DeviceType)) )
  {
    v5 = 0;
  }
  if ( v4 || v5 )
    WPP_RECORDER_AND_TRACE_SF_qL(
      WPP_GLOBAL_Control->AttachedDevice,
      v4,
      v5,
      *((_QWORD *)Context + 84),
      5,
      9,
      35,
      (__int64)&WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
      *(_QWORD *)Context,
      v1.SystemState);
  _InterlockedExchange((volatile __int32 *)Context + 94, 2);
  v6 = PoRequestPowerIrp(**(PDEVICE_OBJECT **)(*(_QWORD *)Context + 64LL), 0, v1, HidpFdoWaitWakeComplete, Context, 0LL);
  if ( v6 < 0 )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
      || (v8 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 5u) )
    {
      v8 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !LOWORD(WPP_GLOBAL_Control->DeviceType) )
      v3 = 0;
    if ( v8 || v3 )
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        v8,
        v3,
        *((_QWORD *)Context + 84),
        5,
        9,
        36,
        (__int64)&WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
        *(_QWORD *)Context,
        v6);
    HidpFdoWaitWakeComplete(*(PDEVICE_OBJECT *)Context, 0, v1, Context, 0LL);
  }
  return 2013LL;
}
