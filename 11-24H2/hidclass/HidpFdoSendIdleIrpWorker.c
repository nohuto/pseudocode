/*
 * XREFs of HidpFdoSendIdleIrpWorker @ 0x18000ABB0
 * Callers:
 *     <none>
 * Callees:
 *     HidpCallDriver @ 0x18000A930 (HidpCallDriver.c)
 *     WPP_RECORDER_AND_TRACE_SF_qqd @ 0x18000ADC4 (WPP_RECORDER_AND_TRACE_SF_qqd.c)
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18001023C (WPP_RECORDER_AND_TRACE_SF_qL.c)
 */

void __fastcall HidpFdoSendIdleIrpWorker(PDEVICE_OBJECT DeviceObject, struct _IO_WORKITEM *Context)
{
  struct _IO_REMOVE_LOCK *v2; // rbx
  char v4; // di
  ULONG_PTR v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rax
  NTSTATUS v8; // eax
  int v9; // edx
  int v10; // r8d
  char v11; // al
  int v12; // edx
  int v13; // r8d

  v2 = (struct _IO_REMOVE_LOCK *)((char *)DeviceObject->DeviceExtension + 32);
  v4 = 1;
  v5 = *((_QWORD *)DeviceObject->DeviceExtension + 58);
  v6 = *(_QWORD *)(v5 + 184);
  *(_BYTE *)(v6 - 72) = 15;
  *(_DWORD *)(v6 - 48) = 720939;
  *(_DWORD *)(v6 - 56) = 16;
  *(_QWORD *)(v6 - 40) = v2 + 13;
  v7 = *(_QWORD *)(v5 + 184);
  *(_QWORD *)(v7 - 16) = HidpIdleNotificationRequestComplete;
  *(_QWORD *)(v7 - 8) = v2;
  *(_BYTE *)(v7 - 69) = -32;
  v8 = IoAcquireRemoveLockEx(v2 + 20, "Idle Worker Tag", File, 1u, 0x20u);
  if ( v8 < 0 )
  {
    LOBYTE(v9) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
              && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
    if ( (_BYTE)v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        v9,
        v10,
        *(_QWORD *)&v2[21].Common.Removed,
        2,
        9,
        10,
        (__int64)&WPP_59970619acea33094c1b124a08a104bc_Traceguids,
        *(_QWORD *)&v2->Common.Removed,
        v8);
    }
  }
  v11 = HidpCallDriver(*(_QWORD *)&v2->Common.Removed, v5);
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
    || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
  {
    v4 = 0;
  }
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v12) = v4;
    LOBYTE(v13) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    WPP_RECORDER_AND_TRACE_SF_qqd(
      WPP_GLOBAL_Control->AttachedDevice,
      v12,
      v13,
      *(_QWORD *)&v2[21].Common.Removed,
      4,
      9,
      11,
      (__int64)&WPP_59970619acea33094c1b124a08a104bc_Traceguids,
      *(_QWORD *)&v2->Common.Removed,
      v5,
      v11);
  }
  IoReleaseRemoveLockEx(v2 + 20, "Idle Worker Tag", 0x20u);
  IoFreeWorkItem(Context);
}
