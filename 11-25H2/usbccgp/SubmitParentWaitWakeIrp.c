/*
 * XREFs of SubmitParentWaitWakeIrp @ 0x140001EC8
 * Callers:
 *     CheckParentWaitWake @ 0x1400038FC (CheckParentWaitWake.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x140003A78 (WPP_RECORDER_SF_q.c)
 */

NTSTATUS __fastcall SubmitParentWaitWakeIrp(char *Context)
{
  POWER_STATE v1; // ebx

  v1.SystemState = *(_DWORD *)(Context + 180);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(
      *((_QWORD *)Context + 172),
      4,
      3,
      28,
      (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
      *((_QWORD *)Context + 4));
  return PoRequestPowerIrp(*((PDEVICE_OBJECT *)Context + 5), 0, v1, CallbackFdoWaitWake, Context, 0LL);
}
