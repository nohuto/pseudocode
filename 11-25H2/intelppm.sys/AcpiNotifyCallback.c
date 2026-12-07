/*
 * XREFs of AcpiNotifyCallback
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_DD
 */

void __fastcall AcpiNotifyCallback(__int64 a1, int a2)
{
  _IO_WORKITEM *WorkItem; // rbx
  IO_WORKITEM_ROUTINE *v5; // rdx
  __int64 v6; // [rsp+28h] [rbp-20h]

  WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)a1);
  if ( WorkItem )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DD(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        (ULONG)2,
        0x57u,
        (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids,
        a2,
        *(_DWORD *)(a1 + 56));
    }
    switch ( a2 )
    {
      case 8:
        v5 = (IO_WORKITEM_ROUTINE *)&AcpiOSCNotifyWorker;
        goto LABEL_9;
      case 128:
        v5 = AcpiPStateNotifyWorker;
        goto LABEL_9;
      case 129:
        v5 = (IO_WORKITEM_ROUTINE *)&AcpiCStateNotifyWorker;
LABEL_9:
        IoQueueWorkItem(WorkItem, v5, CriticalWorkQueue, WorkItem);
        return;
      case 130:
        v5 = (IO_WORKITEM_ROUTINE *)&AcpiTStateNotifyWorker;
        goto LABEL_9;
      case 131:
        v5 = (IO_WORKITEM_ROUTINE *)AcpiCppcGuaranteedNotifyWorker;
        goto LABEL_9;
      case 133:
        v5 = (IO_WORKITEM_ROUTINE *)AcpiCppcHighestNotifyWorker;
        goto LABEL_9;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v6) = a2;
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        0x58u,
        (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids,
        v6);
    }
    IoFreeWorkItem(WorkItem);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)4,
      0x56u,
      (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids);
  }
}
