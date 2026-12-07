/*
 * XREFs of ACPIProcessorContainerStartDeviceCompletion
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDebugGetIrpText
 *     WPP_RECORDER_SF_qsLqss
 */

void __fastcall ACPIProcessorContainerStartDeviceCompletion(__int64 a1, _IRP *a2, int a3)
{
  char v3; // si
  char v4; // di
  unsigned __int8 MinorFunction; // bp
  __int64 v7; // rcx
  char *IrpText; // rax
  const char *v9; // r8
  const char *v10; // r10
  char v11; // r11
  _WORK_QUEUE_ITEM *v12; // rcx

  v3 = a3;
  v4 = (char)a2;
  MinorFunction = a2->Tail.Overlay.CurrentStackLocation->MinorFunction;
  a2->IoStatus.Status = a3;
  if ( a3 >= 0 )
  {
    *(_DWORD *)(a1 + 368) = 2;
    *(_QWORD *)(a1 + 48) = ACPIProcessorContainerStartDeviceWorker;
    v12 = (_WORK_QUEUE_ITEM *)(a1 + 32);
    *(_QWORD *)(a1 + 56) = v12;
    v12->List.Flink = 0LL;
    *(_QWORD *)(a1 + 64) = *(_QWORD *)(a1 + 768);
    *(_QWORD *)(a1 + 72) = a2;
    ExQueueWorkItem(v12, DelayedWorkQueue);
  }
  else
  {
    IofCompleteRequest(a2, 0);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      IrpText = ACPIDebugGetIrpText(v7, MinorFunction);
      WPP_RECORDER_SF_qsLqss(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        5u,
        0xAu,
        (LPGUID)&WPP_029668765f6d33d913721b2226f68e0b_Traceguids,
        v4,
        IrpText,
        v3,
        v11,
        v9,
        v10);
    }
  }
}
