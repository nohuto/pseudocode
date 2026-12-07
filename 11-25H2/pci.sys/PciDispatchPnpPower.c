/*
 * XREFs of PciDispatchPnpPower
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     PciBus_PowerReference
 *     PciCallDownIrpStack
 *     PciPassIrp
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

NTSTATUS __fastcall PciDispatchPnpPower(__int64 a1, _IRP *a2)
{
  __int64 v2; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  int v5; // r9d
  char *v6; // r8
  unsigned int v7; // eax
  __int64 MinorFunction; // rdx
  char *v9; // rax
  int v10; // ebp
  __int64 (__fastcall *v11)(_IRP *, _IO_STACK_LOCATION *, __int64); // r12
  char v12; // r15
  char v13; // r13
  __int64 v14; // r9
  NTSTATUS result; // eax
  NTSTATUS Status; // r14d
  char v17; // al
  __int64 v18; // rax
  __int64 v19; // r15
  __int64 v20; // rax
  POHANDLE v21; // rcx
  int v22; // ebp

  v2 = *(_QWORD *)(a1 + 64);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( *(_DWORD *)(v2 + 4) == 2 )
  {
    Status = STATUS_NO_SUCH_DEVICE;
LABEL_42:
    a2->IoStatus.Status = Status;
    goto LABEL_25;
  }
  if ( CurrentStackLocation->MajorFunction == 27 )
  {
    v5 = *(_DWORD *)v2;
    if ( *(_DWORD *)v2 == 1114202960 )
    {
      v6 = (char *)&PciBus_DispatchPnpTable;
    }
    else
    {
      v6 = (char *)&PciDevice_DispatchPnpTable;
      if ( v5 == 1382638416 )
      {
        v6 = (char *)&PciRcec_DispatchPnpTable;
      }
    }
    v7 = 25;
    goto LABEL_7;
  }
  if ( CurrentStackLocation->MajorFunction != 22 )
  {
    Status = STATUS_INVALID_PARAMETER;
    goto LABEL_42;
  }
  v5 = *(_DWORD *)v2;
  if ( *(_DWORD *)v2 == 1114202960 )
  {
    v6 = (char *)&PciBus_DispatchPowerTable;
    v7 = 3;
  }
  else
  {
    v6 = (char *)&PciDevice_DispatchPowerTable;
    if ( v5 == 1382638416 )
    {
      v6 = (char *)&PciRcec_DispatchPowerTable;
    }
    v7 = 3;
  }
LABEL_7:
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( (unsigned int)MinorFunction > v7 )
  {
    v9 = &v6[24 * v7 + 24];
  }
  else
  {
    v9 = &v6[24 * MinorFunction];
  }
  v10 = *(_DWORD *)v9;
  v11 = (__int64 (__fastcall *)(_IRP *, _IO_STACK_LOCATION *, __int64))*((_QWORD *)v9 + 1);
  v12 = v9[16];
  if ( *(_DWORD *)v9 != 2 )
  {
    goto LABEL_17;
  }
  if ( v5 != 1114202960
    || (v13 = 0, *(_QWORD *)(v2 + 144))
    && ((v18 = *(_QWORD *)(*(_QWORD *)(v2 + 280) + 64LL)) == 0 || (*(_DWORD *)(v18 + 1688) & 0x800000) != 0)
    || (_BYTE)MinorFunction )
  {
    Status = PciCallDownIrpStack(v2, a2, 0, 0LL);
    goto LABEL_36;
  }
  if ( (PciSystemWideHackFlags & 0x400000) != 0 )
  {
    v14 = 0LL;
  }
  else
  {
    v13 = 1;
    v14 = (__int64)v11;
  }
  result = PciCallDownIrpStack(v2, a2, v13, v14);
  Status = result;
  if ( !v13 )
  {
LABEL_36:
    if ( (int)(Status + 0x80000000) >= 0 && Status != STATUS_NOT_SUPPORTED )
    {
      a2->IoStatus.Status = Status;
LABEL_25:
      IofCompleteRequest(a2, 0);
      return Status;
    }
LABEL_17:
    if ( v12 && *(_DWORD *)v2 == 1147757392 && (v19 = *(_QWORD *)(v2 + 144)) != 0 )
    {
      PciBus_PowerReference(*(_QWORD *)(v2 + 144), 9);
      Status = v11(a2, CurrentStackLocation, v2);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !PciSkipWppTracing
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_d(
          *(PVOID *)(v19 + 888),
          5u,
          5u,
          0x14u,
          (LPGUID)&WPP_be62dbed357531f0c29deb9297677ccc_Traceguids,
          9);
      }
      v20 = *(_QWORD *)(v19 + 144);
      if ( !v20 || *(_BYTE *)(v20 + 12) != 2 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v19 + 676));
        v21 = *(POHANDLE *)(v19 + 864);
        if ( v21 )
        {
          PoFxIdleComponent(v21, 0, 2u);
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
        {
          WPP_RECORDER_SF_(
            *(PVOID *)(v19 + 888),
            4u,
            5u,
            0x15u,
            (LPGUID)&WPP_be62dbed357531f0c29deb9297677ccc_Traceguids);
        }
      }
    }
    else
    {
      Status = v11(a2, CurrentStackLocation, v2);
    }
    if ( Status == STATUS_PENDING )
    {
      return STATUS_PENDING;
    }
    if ( v10 )
    {
      v22 = v10 - 1;
      if ( !v22 )
      {
        v17 = 1;
LABEL_22:
        if ( Status == STATUS_NOT_SUPPORTED )
        {
          Status = a2->IoStatus.Status;
        }
        a2->IoStatus.Status = Status;
        if ( v17 && (((Status + 0x80000000) & 0x80000000) != 0 || Status == STATUS_NOT_SUPPORTED) )
        {
          return PciPassIrp(v2, a2);
        }
        goto LABEL_25;
      }
      if ( v22 == 2 )
      {
        return Status;
      }
    }
    v17 = 0;
    goto LABEL_22;
  }
  return result;
}
