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
  __int64 CurrentStackLocation; // r8
  int v5; // ebp
  const char *v6; // r14
  int SystemPowerIrp; // eax
  int v8; // edi
  const char *v10; // rax
  _IO_STACK_LOCATION *v11; // rax

  CurrentStackLocation = (__int64)a2->Tail.Overlay.CurrentStackLocation;
  if ( *(int *)(CurrentStackLocation + 24) >= 6 )
  {
    *(_OWORD *)(CurrentStackLocation - 72) = *(_OWORD *)CurrentStackLocation;
    *(_OWORD *)(CurrentStackLocation - 56) = *(_OWORD *)(CurrentStackLocation + 16);
    *(_OWORD *)(CurrentStackLocation - 40) = *(_OWORD *)(CurrentStackLocation + 32);
    *(_QWORD *)(CurrentStackLocation - 24) = *(_QWORD *)(CurrentStackLocation + 48);
    *(_BYTE *)(CurrentStackLocation - 69) = 0;
    return PoCallDriver(*(PDEVICE_OBJECT *)(a1 + 24), a2);
  }
  v5 = *(_DWORD *)(CurrentStackLocation + 16);
  v6 = "System";
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    v10 = "System";
    if ( v5 )
    {
      v10 = "Device";
    }
    WPP_SF_qqs(WPP_GLOBAL_Control->Logger, 0xDu, CurrentStackLocation, a1, a2, v10);
  }
  if ( !v5 )
  {
    SystemPowerIrp = RaidAdapterQuerySystemPowerIrp(a1, (__int64)a2);
LABEL_5:
    v8 = SystemPowerIrp;
    goto LABEL_6;
  }
  if ( v5 == 1 )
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
  v8 = -1073741823;
LABEL_6:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( v5 )
    {
      v6 = "Device";
    }
    WPP_SF_qqsD(WPP_GLOBAL_Control->Logger, 0xEu, CurrentStackLocation, a1, a2, v6, v8);
  }
  return v8;
}
