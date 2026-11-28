/*
 * XREFs of PciBus_QueryDeviceRelations @ 0x14006C540
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140003C34 (WPP_RECORDER_SF_d.c)
 *     PciPassIrp @ 0x140004A20 (PciPassIrp.c)
 *     PciBus_PowerReference @ 0x140006390 (PciBus_PowerReference.c)
 *     PciBus_PowerDereference @ 0x140006890 (PciBus_PowerDereference.c)
 *     WPP_RECORDER_SF_DDqq @ 0x140013A84 (WPP_RECORDER_SF_DDqq.c)
 *     PciTearDownHotPlugSlotForMissingDevicesAfterBusScans @ 0x1400144B4 (PciTearDownHotPlugSlotForMissingDevicesAfterBusScans.c)
 *     WPP_RECORDER_SF_ @ 0x1400145DC (WPP_RECORDER_SF_.c)
 *     PciBus_WaitTimeForBusSettle @ 0x1400146B4 (PciBus_WaitTimeForBusSettle.c)
 *     WPP_RECORDER_SF_L @ 0x140014A84 (WPP_RECORDER_SF_L.c)
 *     WPP_RECORDER_SF_DD @ 0x140014FE0 (WPP_RECORDER_SF_DD_ea_140014FE0.c)
 *     memmove @ 0x140034480 (memmove.c)
 *     PciCancelStateTransition @ 0x14006CA78 (PciCancelStateTransition.c)
 *     PciScanBus @ 0x14006CB98 (PciScanBus.c)
 *     PciBeginStateTransition @ 0x14006D618 (PciBeginStateTransition.c)
 *     PciCallDownIrpStack @ 0x14006D7A8 (PciCallDownIrpStack.c)
 *     PciScanBusCompletion @ 0x14006D940 (PciScanBusCompletion.c)
 */

NTSTATUS __fastcall PciBus_QueryDeviceRelations(PIRP Irp, __int64 a2, __int64 a3)
{
  unsigned __int64 v5; // rax
  int v6; // edx
  __int64 v7; // rax
  unsigned int *Information; // rbp
  int v9; // esi
  int v10; // edx
  int v11; // edx
  int v12; // eax
  int v13; // edx
  _DWORD *Pool2; // r12
  _QWORD *v15; // r13
  __int64 v16; // r8
  __int64 i; // rsi
  unsigned __int16 v18; // r9
  int Timeout; // [rsp+20h] [rbp-68h]
  int v21; // [rsp+98h] [rbp+10h] BYREF
  LARGE_INTEGER Interval; // [rsp+A0h] [rbp+18h] BYREF

  v21 = 0;
  if ( *(_DWORD *)(a2 + 8) )
    return PciPassIrp(a3, Irp);
  PciBus_PowerReference(a3, 4);
  v5 = PciBus_WaitTimeForBusSettle(a3, 0x96u);
  Interval.QuadPart = v5;
  if ( v5 )
  {
    Interval.QuadPart = -(__int64)v5;
    KeDelayExecutionThread(0, 0, &Interval);
  }
  if ( *(_DWORD *)(a3 + 4) != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      LOBYTE(v6) = 2;
      WPP_RECORDER_SF_L(
        *(_QWORD *)(a3 + 880),
        v6,
        2,
        12,
        (__int64)&WPP_eaa00b83c4203b3b7be6bf826cf9ee70_Traceguids,
        *(_DWORD *)(a3 + 4));
    }
    goto LABEL_47;
  }
  v7 = *(_QWORD *)(a3 + 736);
  if ( (v7 & 0x4000000000LL) != 0 )
  {
    if ( (v7 & 0x8000000000LL) == 0 )
    {
      *(_QWORD *)(a3 + 736) = v7 | 0x8000000000LL;
      goto LABEL_6;
    }
LABEL_47:
    v9 = -1073741808;
    goto LABEL_36;
  }
LABEL_6:
  Information = (unsigned int *)Irp->IoStatus.Information;
  v9 = PciBeginStateTransition(a3, 5LL);
  if ( v9 < 0 )
    goto LABEL_36;
  KeWaitForSingleObject((PVOID)(a3 + 192), Executive, 0, 0, 0LL);
  v9 = PciScanBus(a3, &v21);
  KeSetEvent((PRKEVENT)(a3 + 192), 0, 0);
  if ( (int)(v9 + 0x80000000) >= 0 && v9 != -1073741275 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a3 + 880),
        v10,
        2,
        13,
        (__int64)&WPP_eaa00b83c4203b3b7be6bf826cf9ee70_Traceguids,
        v9);
    }
    goto LABEL_35;
  }
  PciTearDownHotPlugSlotForMissingDevicesAfterBusScans((struct _KEVENT *)a3);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !PciSkipWppTracing
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v11) = 5;
    WPP_RECORDER_SF_(*(_QWORD *)(a3 + 880), v11, 2, 14, (__int64)&WPP_eaa00b83c4203b3b7be6bf826cf9ee70_Traceguids);
  }
  v12 = v21;
  if ( Information )
  {
    v12 = *Information + v21;
    v21 = v12;
  }
  Pool2 = (_DWORD *)ExAllocatePool2(64LL, (unsigned int)(8 * v12 + 8), 1114202960LL);
  if ( !Pool2 )
  {
    v9 = -1073741670;
    goto LABEL_35;
  }
  v15 = Pool2 + 2;
  *Pool2 = v21;
  if ( Information )
  {
    memmove(Pool2 + 2, Information + 2, 8LL * *Information);
    v15 += *Information;
    ExFreePoolWithTag(Information, 0);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    LOBYTE(v13) = 4;
    WPP_RECORDER_SF_(*(_QWORD *)(a3 + 880), v13, 2, 15, (__int64)&WPP_eaa00b83c4203b3b7be6bf826cf9ee70_Traceguids);
  }
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a3 + 168), Executive, 0, 0, 0LL);
  for ( i = *(_QWORD *)(a3 + 152); i; i = *(_QWORD *)(i + 152) )
  {
    if ( (*(_DWORD *)(i + 1688) & 0x100LL) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing )
        goto LABEL_27;
      v18 = 16;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing )
        goto LABEL_27;
      v18 = 17;
    }
    WPP_RECORDER_SF_DDqq(*(_QWORD *)(a3 + 880), *(_DWORD *)(i + 36) & 0x1F, v16, v18, Timeout);
LABEL_27:
    if ( (*(_DWORD *)(i + 1688) & 0x100LL) != 0 )
    {
      ObfReferenceObject(*(PVOID *)(i + 128));
      *v15++ = *(_QWORD *)(i + 128);
    }
  }
  KeSetEvent((PRKEVENT)(a3 + 168), 0, 0);
  KeLeaveCriticalRegion();
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(a3 + 880),
      4u,
      2u,
      0x12u,
      (__int64)&WPP_eaa00b83c4203b3b7be6bf826cf9ee70_Traceguids,
      *Pool2 + v21,
      *Pool2);
  Irp->IoStatus.Status = 0;
  Irp->IoStatus.Information = (unsigned __int64)Pool2;
  v9 = PciCallDownIrpStack(a3, Irp, 0LL, 0LL);
  if ( v9 >= 0 )
  {
    v9 = PciScanBusCompletion(a3);
    if ( v9 >= 0 && (*(_DWORD *)(a3 + 736) & 0x200LL) == 0 )
    {
      PciBus_PowerDereference((volatile signed __int32 *)a3, 4);
      _InterlockedOr64((volatile signed __int64 *)(a3 + 736), 0x200uLL);
    }
  }
LABEL_35:
  PciCancelStateTransition(a3, 5LL, 0LL);
LABEL_36:
  PciBus_PowerDereference((volatile signed __int32 *)a3, 4);
  Irp->IoStatus.Status = v9;
  IofCompleteRequest(Irp, 0);
  return v9;
}
