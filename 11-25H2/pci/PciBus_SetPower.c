/*
 * XREFs of PciBus_SetPower @ 0x1400042D0
 * Callers:
 *     <none>
 * Callees:
 *     PciBusHandleSystemPower @ 0x1400040B0 (PciBusHandleSystemPower.c)
 *     PciBus_DisarmForWake @ 0x140004B88 (PciBus_DisarmForWake.c)
 *     PciBusPowerDown @ 0x14000565C (PciBusPowerDown.c)
 *     _guard_dispatch_icall @ 0x1400343D0 (_guard_dispatch_icall.c)
 */

NTSTATUS __fastcall PciBus_SetPower(PIRP Irp, __int64 a2, __int64 a3)
{
  int v5; // ecx
  __int64 v6; // rsi
  __int64 v7; // rcx
  void (__fastcall *v8)(_QWORD, __int64); // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v10; // rax
  __int64 v11; // rcx
  int v13; // eax
  __int64 v14; // rcx
  int v15; // ebp
  void (__fastcall *v16)(_QWORD, _QWORD, _QWORD); // rax
  __int64 v17; // rdx

  v5 = *(_DWORD *)(a2 + 16);
  v6 = a2;
  if ( !v5 )
  {
    v11 = *(_QWORD *)(a3 + 144);
    if ( v11 && *(_BYTE *)(v11 + 12) == 2 || *(_DWORD *)(a3 + 4) != 1 )
      goto LABEL_12;
    if ( (*(_DWORD *)(a3 + 736) & 0x800LL) != 0 )
    {
      if ( *(_DWORD *)(a2 + 24) == 1 )
        return PciBusHandleSystemPower((PDEVICE_OBJECT *)a3, Irp);
    }
    else if ( *(_DWORD *)(a2 + 24) == 1 )
    {
      Irp->IoStatus.Status = 0;
      PoFxReportDevicePoweredOn(*(_QWORD *)(a3 + 864));
      goto LABEL_13;
    }
    if ( v11 )
    {
      v17 = *(_QWORD *)(v11 + 1008);
      if ( v17 )
      {
        if ( ((*(_DWORD *)v17 - 4) & 0xFFFFFFFD) == 0 && *(_QWORD *)(v17 + 2440) )
          PciBus_DisarmForWake(a3);
      }
    }
    return PciBusHandleSystemPower((PDEVICE_OBJECT *)a3, Irp);
  }
  if ( v5 != 1 )
    goto LABEL_13;
  v7 = *(_QWORD *)(a3 + 144);
  if ( v7 && *(_BYTE *)(v7 + 12) == 2 )
  {
    if ( *(_DWORD *)(a2 + 24) > *(_DWORD *)(a3 + 356) )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 736), 0xFFFFFFFFFFFFFEFFuLL);
      KeClearEvent((PRKEVENT)(a3 + 600));
    }
    goto LABEL_12;
  }
  if ( *(_DWORD *)(a3 + 356) == *(_DWORD *)(a2 + 24) )
  {
LABEL_12:
    Irp->IoStatus.Status = 0;
    goto LABEL_13;
  }
  if ( v7 )
  {
    v8 = *(void (__fastcall **)(_QWORD, __int64))(v7 + 1088);
    if ( v8 )
    {
      LOBYTE(a2) = 1;
      v8(*(_QWORD *)(v7 + 1040), a2);
    }
  }
  if ( *(_DWORD *)(a3 + 356) > *(_DWORD *)(v6 + 24) )
  {
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.ReadWriteConfig.Length = *(_OWORD *)&CurrentStackLocation->Parameters.ReadWriteConfig.Length;
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    v10 = Irp->Tail.Overlay.CurrentStackLocation;
    v10[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))PciBusPowerUpCompletion;
    v10[-1].Context = (void *)a3;
    v10[-1].Control = -32;
    return IofCallDriver(*(PDEVICE_OBJECT *)(a3 + 272), Irp);
  }
  v13 = PciBusPowerDown(a3, v6);
  v14 = *(_QWORD *)(a3 + 144);
  v15 = v13;
  if ( v14 )
  {
    v16 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v14 + 1088);
    if ( v16 )
      v16(*(_QWORD *)(v14 + 1040), 0LL, *(unsigned int *)(v6 + 24));
  }
  Irp->IoStatus.Status = v15;
  if ( v15 >= 0 )
  {
LABEL_13:
    ++Irp->CurrentLocation;
    ++Irp->Tail.Overlay.CurrentStackLocation;
    return IofCallDriver(*(PDEVICE_OBJECT *)(a3 + 272), Irp);
  }
  IofCompleteRequest(Irp, 0);
  return v15;
}
