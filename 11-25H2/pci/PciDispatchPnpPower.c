/*
 * XREFs of PciDispatchPnpPower @ 0x140005FB0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140003C34 (WPP_RECORDER_SF_d.c)
 *     PciPassIrp @ 0x140004A20 (PciPassIrp.c)
 *     PciBus_PowerReference @ 0x140006390 (PciBus_PowerReference.c)
 *     WPP_RECORDER_SF_ @ 0x1400145DC (WPP_RECORDER_SF_.c)
 *     _guard_dispatch_icall @ 0x1400343D0 (_guard_dispatch_icall.c)
 *     PciCallDownIrpStack @ 0x14006D7A8 (PciCallDownIrpStack.c)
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
  __int64 (__fastcall *v11)(_QWORD, _QWORD, _QWORD); // r12
  char v12; // r15
  unsigned __int8 v13; // r13
  __int64 (__fastcall *v14)(_QWORD, _QWORD, _QWORD); // r9
  NTSTATUS result; // eax
  int Status; // r14d
  char v17; // al
  __int64 v18; // rax
  __int64 v19; // r15
  int v20; // edx
  __int64 v21; // rax
  __int64 v22; // rcx
  int v23; // ebp

  v2 = *(_QWORD *)(a1 + 64);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( *(_DWORD *)(v2 + 4) == 2 )
  {
    Status = -1073741810;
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
        v6 = (char *)&PciRcec_DispatchPnpTable;
    }
    v7 = 25;
    goto LABEL_7;
  }
  if ( CurrentStackLocation->MajorFunction != 22 )
  {
    Status = -1073741811;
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
      v6 = (char *)&PciRcec_DispatchPowerTable;
    v7 = 3;
  }
LABEL_7:
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( (unsigned int)MinorFunction > v7 )
    v9 = &v6[24 * v7 + 24];
  else
    v9 = &v6[24 * MinorFunction];
  v10 = *(_DWORD *)v9;
  v11 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))*((_QWORD *)v9 + 1);
  v12 = v9[16];
  if ( *(_DWORD *)v9 != 2 )
    goto LABEL_17;
  if ( v5 != 1114202960
    || (v13 = 0, *(_QWORD *)(v2 + 144))
    && ((v18 = *(_QWORD *)(*(_QWORD *)(v2 + 280) + 64LL)) == 0 || (*(_DWORD *)(v18 + 1688) & 0x800000LL) != 0)
    || (_BYTE)MinorFunction )
  {
    Status = PciCallDownIrpStack(v2, a2, 0LL, 0LL);
    goto LABEL_36;
  }
  if ( (PciSystemWideHackFlags & 0x400000) != 0 )
  {
    v14 = 0LL;
  }
  else
  {
    v13 = 1;
    v14 = v11;
  }
  result = PciCallDownIrpStack(v2, a2, v13, v14);
  Status = result;
  if ( !v13 )
  {
LABEL_36:
    if ( (int)(Status + 0x80000000) >= 0 && Status != -1073741637 )
    {
      a2->IoStatus.Status = Status;
LABEL_25:
      IofCompleteRequest(a2, 0);
      return Status;
    }
LABEL_17:
    if ( v12 && *(_DWORD *)v2 == 1147757392 && (v19 = *(_QWORD *)(v2 + 144)) != 0 )
    {
      PciBus_PowerReference(*(_QWORD *)(v2 + 144), 9LL);
      Status = v11(a2, CurrentStackLocation, v2);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !PciSkipWppTracing
        && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        WPP_RECORDER_SF_d(
          *(_QWORD *)(v19 + 888),
          5,
          5,
          20,
          (__int64)&WPP_be62dbed357531f0c29deb9297677ccc_Traceguids,
          9);
      }
      v21 = *(_QWORD *)(v19 + 144);
      if ( !v21 || *(_BYTE *)(v21 + 12) != 2 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v19 + 676));
        v22 = *(_QWORD *)(v19 + 864);
        if ( v22 )
        {
          PoFxIdleComponent(v22, 0LL, 2LL);
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
        {
          LOBYTE(v20) = 4;
          WPP_RECORDER_SF_(
            *(_QWORD *)(v19 + 888),
            v20,
            5,
            21,
            (__int64)&WPP_be62dbed357531f0c29deb9297677ccc_Traceguids);
        }
      }
    }
    else
    {
      Status = v11(a2, CurrentStackLocation, v2);
    }
    if ( Status == 259 )
      return 259;
    if ( v10 )
    {
      v23 = v10 - 1;
      if ( !v23 )
      {
        v17 = 1;
LABEL_22:
        if ( Status == -1073741637 )
          Status = a2->IoStatus.Status;
        a2->IoStatus.Status = Status;
        if ( v17 && (((Status + 0x80000000) & 0x80000000) != 0 || Status == -1073741637) )
          return PciPassIrp(v2, a2);
        goto LABEL_25;
      }
      if ( v23 == 2 )
        return Status;
    }
    v17 = 0;
    goto LABEL_22;
  }
  return result;
}
