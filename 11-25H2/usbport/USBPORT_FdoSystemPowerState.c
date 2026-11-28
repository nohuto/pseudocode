/*
 * XREFs of USBPORT_FdoSystemPowerState @ 0x180035FA8
 * Callers:
 *     USBPORT_FdoPowerIrp @ 0x180035D48 (USBPORT_FdoPowerIrp.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1800187C0 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_Core_FreeIoRequest @ 0x180018868 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_WmiLogEvent @ 0x18002E504 (USBPORT_WmiLogEvent.c)
 *     USBPORT_IsHybridSleepState @ 0x1800365F8 (USBPORT_IsHybridSleepState.c)
 *     USBPORT_SetHcFdoPowerState @ 0x180037C3C (USBPORT_SetHcFdoPowerState.c)
 */

__int64 __fastcall USBPORT_FdoSystemPowerState(_QWORD *Args, PIRP Irp)
{
  ULONG_PTR v2; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  __int64 v6; // rdx
  __int64 LowPart; // rbx
  __int64 v8; // rcx
  __int64 *IoRequestFromObject; // rdi
  unsigned __int32 v10; // ebx
  KIRQL v12; // r12
  unsigned int v13; // edx
  char v14; // r14
  int v15; // ebx
  int v16; // ebx
  int v17; // ebx
  int v18; // ebx
  int v19; // ebx
  __int64 v20; // r9
  __int64 v21; // r9
  int v22; // r9d
  _IO_STACK_LOCATION *v23; // rax
  _IO_STACK_LOCATION *v24; // rax
  int v25[4]; // [rsp+40h] [rbp-38h] BYREF
  int v26; // [rsp+80h] [rbp+8h] BYREF

  v2 = Args[8];
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  v6 = Args[8];
  LowPart = (int)CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( *(_QWORD *)(v6 + 40) )
  {
    v8 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_QWORD *)(v8 + 8) = 0LL;
    *(_DWORD *)v8 = 1399878482;
    *(_QWORD *)(v8 + 16) = Args;
    *(_QWORD *)(v8 + 24) = LowPart;
  }
  if ( *(_DWORD *)(v2 + 64) != 1 )
  {
    PoStartNextPowerIrp(Irp);
    ++Irp->CurrentLocation;
    ++Irp->Tail.Overlay.CurrentStackLocation;
    IoRequestFromObject = USBPORT_Core_GetIoRequestFromObject((__int64)Args, (__int64)Irp);
    v10 = PoCallDriver(*(PDEVICE_OBJECT *)(v2 + 1032), Irp);
    USBPORT_Core_FreeIoRequest(IoRequestFromObject);
    return v10;
  }
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 5512));
  v13 = *(_DWORD *)(v2 + 1328) | 0x20000;
  if ( (int)LowPart <= 1 )
    v13 = *(_DWORD *)(v2 + 1328) & 0xFFFDFFFF;
  *(_DWORD *)(v2 + 1328) = v13;
  v14 = 0;
  v26 = LowPart;
  if ( (unsigned __int8)USBPORT_IsHybridSleepState(Args, Irp, &v26) )
  {
    LODWORD(LowPart) = v26;
    v14 = 1;
    USBPORT_SetHcFdoPowerState(Args, Irp, *(unsigned int *)(v2 + 1680), 29LL);
  }
  if ( (_DWORD)LowPart == 1 || (*(_DWORD *)(v2 + 1676) &= 0xFFFFFFE7, (v15 = LowPart - 1) == 0) )
  {
    USBPORT_SetHcFdoPowerState(Args, Irp, 2LL, 1LL);
    if ( UsbportWmiTraceEnable && UsbportWmiTraceLevel && (UsbportWmiTraceFlags & 0x200) != 0 )
    {
      v22 = *(_DWORD *)(v2 + 440);
      *(GUID *)v25 = GUID_USB_PERFORMANCE_TRACING;
      USBPORT_WmiLogEvent(
        0x84u,
        (__int128 *)v25,
        (__int64)Args,
        v22,
        "S0 Power Irp dispatched by FDO %p.  Device is in power state %d",
        Args,
        v22);
    }
    goto LABEL_29;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    v21 = 14LL;
    goto LABEL_23;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
    v21 = 15LL;
LABEL_23:
    USBPORT_SetHcFdoPowerState(Args, Irp, 8LL, v21);
    goto LABEL_24;
  }
  v18 = v17 - 1;
  if ( !v18 )
  {
    v20 = 16LL;
LABEL_19:
    USBPORT_SetHcFdoPowerState(Args, Irp, 8LL, v20);
    if ( *(_DWORD *)(v2 + 5376) )
      goto LABEL_20;
LABEL_24:
    _InterlockedAnd((volatile signed __int32 *)(v2 + 1324), 0xFFFFFFFB);
    goto LABEL_29;
  }
  v19 = v18 - 1;
  if ( !v19 )
  {
    v20 = 17LL;
    goto LABEL_19;
  }
  if ( v19 == 1 )
  {
    USBPORT_SetHcFdoPowerState(Args, Irp, 8LL, 18LL);
LABEL_20:
    _InterlockedOr((volatile signed __int32 *)(v2 + 1324), 4u);
  }
LABEL_29:
  if ( *(_DWORD *)(v2 + 6076) )
  {
    if ( v14 )
      _InterlockedOr((volatile signed __int32 *)(v2 + 1324), 4u);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 5512), v12);
  Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  v23 = Irp->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&v23[-1].MajorFunction = *(_OWORD *)&v23->MajorFunction;
  *(_OWORD *)&v23[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v23->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&v23[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v23->Parameters.SetQuota + 6);
  v23[-1].FileObject = v23->FileObject;
  v23[-1].Control = 0;
  v24 = Irp->Tail.Overlay.CurrentStackLocation;
  v24[-1].Context = 0LL;
  v24[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))USBPORT_FdoSystemPowerIrpCompletion;
  v24[-1].Control = -32;
  PoCallDriver(*(PDEVICE_OBJECT *)(v2 + 1032), Irp);
  return 259LL;
}
