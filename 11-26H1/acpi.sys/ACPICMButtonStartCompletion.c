/*
 * XREFs of ACPICMButtonStartCompletion
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDebugGetIrpText
 *     WPP_RECORDER_SF_qsLqss
 */

void __fastcall ACPICMButtonStartCompletion(__int64 a1, _IRP *a2, int a3)
{
  char v3; // si
  char v4; // di
  unsigned __int8 MinorFunction; // bp
  _WORK_QUEUE_ITEM *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  char *IrpText; // rax
  const char *v11; // r8
  const char *v12; // r10
  char v13; // r11

  v3 = a3;
  v4 = (char)a2;
  MinorFunction = a2->Tail.Overlay.CurrentStackLocation->MinorFunction;
  a2->IoStatus.Status = a3;
  if ( a3 < 0 )
  {
    IofCompleteRequest(a2, 0);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      IrpText = ACPIDebugGetIrpText(v9, MinorFunction);
      WPP_RECORDER_SF_qsLqss(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        5u,
        0xDu,
        (LPGUID)&WPP_8cbc4c30c1d63bc279c6551cfa219e8c_Traceguids,
        v4,
        IrpText,
        v3,
        v13,
        v11,
        v12);
    }
  }
  else
  {
    *(_DWORD *)(a1 + 368) = 2;
    *(_QWORD *)(a1 + 48) = ACPICMButtonStartWorker;
    v7 = (_WORK_QUEUE_ITEM *)(a1 + 32);
    *(_QWORD *)(a1 + 56) = v7;
    v7->List.Flink = 0LL;
    v8 = *(_QWORD *)(a1 + 768);
    *(_QWORD *)(a1 + 72) = a2;
    *(_QWORD *)(a1 + 64) = v8;
    ExQueueWorkItem(v7, DelayedWorkQueue);
  }
}
