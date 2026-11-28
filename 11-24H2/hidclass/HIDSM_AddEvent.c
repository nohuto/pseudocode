/*
 * XREFs of HIDSM_AddEvent @ 0x18000C0C0
 * Callers:
 *     HidpInterruptWriteComplete @ 0x180003DE0 (HidpInterruptWriteComplete.c)
 *     HidpFdoResumeIdleForIo @ 0x180004B20 (HidpFdoResumeIdleForIo.c)
 *     HidpFdoPoFxDevicePowerNotRequiredCallback @ 0x18000B530 (HidpFdoPoFxDevicePowerNotRequiredCallback.c)
 *     HidpPdoIdleOutComplete @ 0x18000B910 (HidpPdoIdleOutComplete.c)
 *     HidpPdoPowerUpPoCompletion @ 0x18000B970 (HidpPdoPowerUpPoCompletion.c)
 *     HidpFdoPoFxDevicePowerRequiredCallback @ 0x18000B9D0 (HidpFdoPoFxDevicePowerRequiredCallback.c)
 *     HidpIdleNotificationCallback @ 0x18000BA80 (HidpIdleNotificationCallback.c)
 *     HidpFdoSendDxIrpsToAllPDOs @ 0x18000BCE4 (HidpFdoSendDxIrpsToAllPDOs.c)
 *     HIDSM_AddHidsmEvent @ 0x18000C0A4 (HIDSM_AddHidsmEvent.c)
 * Callees:
 *     HIDSM_RunStateMachine @ 0x18000C24C (HIDSM_RunStateMachine.c)
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18001023C (WPP_RECORDER_AND_TRACE_SF_qL.c)
 */

void __fastcall HIDSM_AddEvent(KSPIN_LOCK *Context, int a2)
{
  KSPIN_LOCK *v2; // rbp
  char v5; // di
  KIRQL v6; // cl
  KSPIN_LOCK v7; // rbx
  NTSTATUS v8; // eax
  int v9; // edx
  int v10; // r8d
  KIRQL v11; // [rsp+68h] [rbp+10h]

  v2 = Context + 105;
  v5 = 1;
  v6 = KeAcquireSpinLockRaiseToDpc(Context + 105);
  v11 = v6;
  *((_DWORD *)Context + *((unsigned __int8 *)Context + 833) + 192) = a2;
  *((_BYTE *)Context + 833) = (*((_BYTE *)Context + 833) + 1) & 0xF;
  *((_DWORD *)Context + *((unsigned __int8 *)Context + 949) + 221) = a2;
  *((_BYTE *)Context + 949) = (*((_BYTE *)Context + 949) + 1) & 0xF;
  if ( !*((_BYTE *)Context + 848) )
  {
    v7 = Context[120];
    *((_BYTE *)Context + 848) = 1;
    v8 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v7 + 640), "State Machine Tag", File, 1u, 0x20u);
    if ( v8 < 0 )
    {
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        v5 = 0;
      }
      if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v9) = v5;
        LOBYTE(v10) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        WPP_RECORDER_AND_TRACE_SF_qL(
          WPP_GLOBAL_Control->AttachedDevice,
          v9,
          v10,
          *(_QWORD *)(v7 + 672),
          2,
          9,
          11,
          (__int64)&WPP_f42040bb991b3e95d6c62b961b09000a_Traceguids,
          *(_QWORD *)v7,
          v8);
      }
    }
    HIDSM_RunStateMachine(Context);
    v6 = v11;
  }
  KeReleaseSpinLock(v2, v6);
}
