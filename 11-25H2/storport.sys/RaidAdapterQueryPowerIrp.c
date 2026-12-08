/*
 * XREFs of RaidAdapterQueryPowerIrp
 * Callers:
 *     RaidAdapterPowerIrp
 * Callees:
 *     RaidAdapterQuerySystemPowerIrp
 *     WPP_SF_qqs
 *     WPP_SF_qqsD
 */

NTSTATUS __fastcall RaidAdapterQueryPowerIrp(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  unsigned int Options; // ebp
  const char *v6; // r14
  NTSTATUS SystemPowerIrp; // eax
  NTSTATUS v8; // edi
  const char *v10; // rax
  _IO_STACK_LOCATION *v11; // rax

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( (int)CurrentStackLocation->Parameters.Read.ByteOffset.LowPart >= 6 )
  {
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                               + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    return PoCallDriver(*(PDEVICE_OBJECT *)(a1 + 24), a2);
  }
  Options = CurrentStackLocation->Parameters.Create.Options;
  v6 = "System";
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    v10 = "System";
    if ( Options )
    {
      v10 = "Device";
    }
    WPP_SF_qqs(WPP_GLOBAL_Control->Logger, 0xDu, (__int64)CurrentStackLocation, a1, a2, v10);
  }
  if ( !Options )
  {
    SystemPowerIrp = RaidAdapterQuerySystemPowerIrp(a1, a2);
LABEL_5:
    v8 = SystemPowerIrp;
    goto LABEL_6;
  }
  if ( Options == 1 )
  {
    v11 = a2->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&v11[-1].MajorFunction = *(_OWORD *)&v11->MajorFunction;
    *(_OWORD *)&v11[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v11->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&v11[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v11->Parameters.SetQuota + 6);
    v11[-1].FileObject = v11->FileObject;
    v11[-1].Control = 0;
    SystemPowerIrp = PoCallDriver(*(PDEVICE_OBJECT *)(a1 + 24), a2);
    goto LABEL_5;
  }
  v8 = STATUS_UNSUCCESSFUL;
LABEL_6:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( Options )
    {
      v6 = "Device";
    }
    WPP_SF_qqsD(WPP_GLOBAL_Control->Logger, 0xEu, (__int64)CurrentStackLocation, a1, a2, v6, v8);
  }
  return v8;
}
