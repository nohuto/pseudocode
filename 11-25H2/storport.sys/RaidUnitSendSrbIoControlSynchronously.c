/*
 * XREFs of RaidUnitSendSrbIoControlSynchronously
 * Callers:
 *     RaUnitHwFirmwareGetInfoIoctl
 *     RaUnitSetTemperatureThresholdIoctl
 *     RaUnitStorageDiagnosticIoctl
 *     RaUnitStorageQueryDeviceEndurancePropertyIoctl
 *     RaUnitStorageQueryDevicePhysicalTopologyPropertyIoctl
 *     RaUnitStorageQueryDeviceProtocolSpecificPropertyIoctl
 *     RaUnitStorageQueryDeviceTemperaturePropertyIoctl
 *     RaUnitStorageSetDeviceProtocolSpecificPropertyIoctl
 *     RaUnitStreamsIoctl
 * Callees:
 *     _guard_dispatch_icall
 *     PortSrbTranslateSrbToNtStatus
 *     StorFreeSynchronousScsiRequest
 *     StorProbeAndLockPages
 */

__int64 __fastcall RaidUnitSendSrbIoControlSynchronously(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 (__fastcall *a5)(_QWORD),
        char a6,
        int a7)
{
  _DWORD *v7; // rax
  char *v8; // r14
  __int64 v9; // r12
  void *v10; // rsi
  LOCK_OPERATION v11; // ebp
  int Status; // ebx
  char *v13; // rdi
  char *v14; // rax
  char *v15; // r8
  int v16; // eax
  _QWORD *v17; // r13
  PIRP Irp; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  void *v20; // r10
  ULONG *v21; // rax
  ULONG v22; // edx
  int v23; // ecx
  _MDL *Mdl; // rax
  __int64 v25; // rdx
  _DEVICE_OBJECT *v26; // rbx
  _IO_STACK_LOCATION *v27; // rax
  NTSTATUS v28; // eax
  char *Pool2; // rax
  char *ErrorLogEntry; // rax
  __int64 v32; // r10
  __int64 v33; // r9
  _DWORD *v34; // rsi
  unsigned int LockArray_high; // eax
  __int64 v36; // rdx
  _BYTE *v37; // [rsp+30h] [rbp-98h]
  void **v38; // [rsp+38h] [rbp-90h]
  ULONG *v39; // [rsp+40h] [rbp-88h]
  _QWORD *v40; // [rsp+48h] [rbp-80h]
  ULONG *v41; // [rsp+50h] [rbp-78h]
  __int128 v42; // [rsp+58h] [rbp-70h] BYREF
  _KEVENT Event; // [rsp+68h] [rbp-60h] BYREF

  v42 = 0LL;
  v7 = *(_DWORD **)(a1 + 24);
  v8 = 0LL;
  if ( *v7 == 1314275652 )
  {
    v9 = (__int64)v7 + 274;
  }
  else
  {
    v9 = (__int64)v7 + 482;
    if ( *v7 != 1094997074 )
    {
      v9 = 98LL;
    }
  }
  v10 = *(void **)(a1 + 8);
  v11 = IoModifyAccess;
  Status = -1073741801;
  if ( *(_BYTE *)v9 == 1 )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x90uLL, 'rSaR');
    v13 = Pool2;
    if ( Pool2 )
    {
      *(_WORD *)Pool2 = 8;
      Pool2[2] = 40;
      v15 = Pool2;
      *((_DWORD *)Pool2 + 2) = 1397899864;
      *((_DWORD *)Pool2 + 3) = 1;
      *((_DWORD *)Pool2 + 4) = 144;
      *((_DWORD *)Pool2 + 5) = 2;
      *((_WORD *)Pool2 + 18) = 2;
      *(_QWORD *)(Pool2 + 52) = 128LL;
      *((_WORD *)Pool2 + 64) = 1;
      *((_DWORD *)Pool2 + 33) = 4;
      goto LABEL_10;
    }
    if ( v10 )
    {
      ErrorLogEntry = (char *)IoAllocateErrorLogEntry(v10, 0x48u);
      if ( ErrorLogEntry )
      {
        *(_QWORD *)(ErrorLogEntry + 4) = 0LL;
        *(_QWORD *)(ErrorLogEntry + 28) = 0LL;
        *(_QWORD *)(ErrorLogEntry + 36) = 0LL;
        *((_DWORD *)ErrorLogEntry + 11) = 0;
        *(_DWORD *)ErrorLogEntry = 0x200000;
        *((_DWORD *)ErrorLogEntry + 6) = 0;
        *((_DWORD *)ErrorLogEntry + 3) = -2147221448;
        *((_DWORD *)ErrorLogEntry + 4) = 10;
        *((_DWORD *)ErrorLogEntry + 5) = -1073741801;
        *((_QWORD *)ErrorLogEntry + 6) = 64LL;
        *((_QWORD *)ErrorLogEntry + 7) = 144LL;
        *((_DWORD *)ErrorLogEntry + 16) = 1918067026;
        *((_DWORD *)ErrorLogEntry + 17) = 0x80000000;
        IoWriteErrorLogEntry(ErrorLogEntry);
      }
      else
      {
        _InterlockedAdd(&RaidUnloggedErrors, 1u);
      }
      return (unsigned int)Status;
    }
  }
  else
  {
    v13 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'rSaR');
    if ( !v13 && v10 )
    {
      v14 = (char *)IoAllocateErrorLogEntry(v10, 0x48u);
      if ( v14 )
      {
        *(_QWORD *)(v14 + 4) = 0LL;
        *(_QWORD *)(v14 + 28) = 0LL;
        *(_QWORD *)(v14 + 36) = 0LL;
        *((_DWORD *)v14 + 11) = 0;
        *((_DWORD *)v14 + 6) = 0;
        *(_DWORD *)v14 = 0x200000;
        *((_DWORD *)v14 + 3) = -2147221448;
        *((_DWORD *)v14 + 4) = 10;
        *((_DWORD *)v14 + 5) = -1073741801;
        *((_QWORD *)v14 + 6) = 64LL;
        *((_QWORD *)v14 + 7) = 88LL;
        *((_DWORD *)v14 + 16) = 1918067026;
        *((_DWORD *)v14 + 17) = 0x80000000;
        IoWriteErrorLogEntry(v14);
      }
      else
      {
        _InterlockedAdd(&RaidUnloggedErrors, 1u);
      }
    }
  }
  v15 = v13;
  if ( !v13 )
  {
    return (unsigned int)Status;
  }
LABEL_10:
  v16 = a7;
  if ( !a6 )
  {
    v16 = a7 | 0x102;
    if ( v13[2] == 40 )
    {
      *((_WORD *)v13 + 19) = 32;
    }
    else
    {
      v13[9] = 32;
    }
  }
  v17 = v15 + 24;
  if ( *(_BYTE *)v9 != 1 )
  {
    *(_WORD *)v13 = 88;
    *((_DWORD *)v13 + 3) = v16;
    *v17 = a3;
    v13[2] = 2;
    v13[8] = -1;
    v40 = v13 + 12;
    *((_DWORD *)v13 + 4) = a4;
    *((_QWORD *)v13 + 6) = a2;
    *((_DWORD *)v15 + 5) = *(_DWORD *)(a1 + 1392);
    v13[5] = *(_BYTE *)(a1 + 104);
    v13[6] = *(_BYTE *)(a1 + 105);
    v13[7] = *(_BYTE *)(a1 + 106);
    v37 = v13 + 2;
    v39 = (ULONG *)(v15 + 60);
    v41 = (ULONG *)(v13 + 16);
    v38 = (void **)(v15 + 64);
    goto LABEL_15;
  }
  v32 = *((unsigned int *)v13 + 13);
  v8 = v13;
  *((_DWORD *)v15 + 5) = 2;
  *(_DWORD *)v17 = v16;
  v33 = *(_QWORD *)(a1 + 24);
  if ( *(_DWORD *)v33 != 1094997074 )
  {
    v34 = v15 + 32;
    goto LABEL_63;
  }
  v34 = v13 + 32;
  if ( (*(_BYTE *)(v33 + 111) & 4) == 0 )
  {
LABEL_63:
    LODWORD(v36) = -1;
    goto LABEL_64;
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  _InterlockedAdd(*(volatile signed __int32 **)(*(_QWORD *)(v33 + 6168) + 8LL * LockArray_high), 1u);
  v36 = **(_QWORD **)(*(_QWORD *)(v33 + 6168) + 8LL * LockArray_high);
  *((_DWORD *)v13 + 11) = HIDWORD(v36);
LABEL_64:
  *v34 = v36;
  *((_QWORD *)v13 + 8) = a3;
  v38 = (void **)(v13 + 64);
  *((_DWORD *)v13 + 15) = a4;
  *((_QWORD *)v13 + 10) = a2;
  *((_DWORD *)v13 + 10) = *(_DWORD *)(a1 + 1392);
  v13[v32 + 8] = *(_BYTE *)(a1 + 104);
  v13[v32 + 9] = *(_BYTE *)(a1 + 105);
  v13[v32 + 10] = *(_BYTE *)(a1 + 106);
  v37 = v15 + 2;
  v40 = v15 + 12;
  v41 = (ULONG *)(v15 + 16);
  v39 = (ULONG *)(v13 + 60);
LABEL_15:
  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(a1 + 8) + 76LL), 0);
  if ( !Irp )
  {
    goto LABEL_33;
  }
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  Irp->Tail.Overlay.Thread = KeGetCurrentThread();
  *(_WORD *)&CurrentStackLocation[-1].MajorFunction = 15;
  if ( *v37 == 40 )
  {
    v21 = v39;
    v20 = *v38;
  }
  else
  {
    v20 = (void *)*v17;
    v17 = v40;
    v21 = v41;
  }
  v22 = *v21;
  v23 = *(_DWORD *)v17;
  if ( (*(_BYTE *)v17 & 0xC0) != 0xC0 )
  {
    if ( (v23 & 0x40) != 0 )
    {
      v11 = IoWriteAccess;
    }
    else
    {
      v11 = ((v23 & 0x80u) != 0) - 1;
    }
  }
  if ( v22 )
  {
    Mdl = IoAllocateMdl(v20, v22, 0, 0, 0LL);
    Irp->MdlAddress = Mdl;
    if ( Mdl )
    {
      if ( (int)StorProbeAndLockPages(Mdl, v25, v11) >= 0 )
      {
        goto LABEL_24;
      }
      IoFreeMdl(Irp->MdlAddress);
      Irp->MdlAddress = 0LL;
    }
    IoFreeIrp(Irp);
    goto LABEL_33;
  }
LABEL_24:
  CurrentStackLocation[-1].Parameters.WMI.ProviderId = (unsigned __int64)v13;
  Irp->UserIosb = (_IO_STATUS_BLOCK *)&v42;
  Irp->UserEvent = 0LL;
  if ( *(_BYTE *)v9 == 1 )
  {
    v8 = v13;
    *((_QWORD *)v13 + 10) = Irp;
  }
  else
  {
    *((_QWORD *)v13 + 6) = Irp;
  }
  memset(&Event, 0, sizeof(Event));
  v26 = *(_DEVICE_OBJECT **)(a1 + 8);
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v27 = Irp->Tail.Overlay.CurrentStackLocation;
  v27[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&RiSignalCompletion;
  v27[-1].Context = &Event;
  v27[-1].Control = -32;
  v28 = IofCallDriver(v26, Irp);
  Status = v28;
  if ( v28 == STATUS_PENDING )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
LABEL_28:
    Status = Irp->IoStatus.Status;
    if ( Status >= 0 )
    {
      if ( !a5 || (Status = a5(*(unsigned int *)(a3 + 20)), Status >= 0) )
      {
        Status = PortSrbTranslateSrbToNtStatus(v13[3]);
      }
    }
    goto LABEL_32;
  }
  if ( v28 >= 0 )
  {
    goto LABEL_28;
  }
LABEL_32:
  StorFreeSynchronousScsiRequest(Irp);
LABEL_33:
  if ( *(_BYTE *)v9 == 1 )
  {
    if ( !v8 )
    {
      v8 = v13;
    }
    *((_QWORD *)v8 + 10) = 0LL;
    *((_QWORD *)v8 + 13) = 0LL;
  }
  else
  {
    *((_QWORD *)v13 + 6) = 0LL;
    *((_QWORD *)v13 + 7) = 0LL;
  }
  ExFreePoolWithTag(v13, 'rSaR');
  return (unsigned int)Status;
}
