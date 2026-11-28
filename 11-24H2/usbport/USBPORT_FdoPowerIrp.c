/*
 * XREFs of USBPORT_FdoPowerIrp @ 0x180035D48
 * Callers:
 *     USBPORT_Dispatch @ 0x1800181E0 (USBPORT_Dispatch.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1800187C0 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_Core_FreeIoRequest @ 0x180018868 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_FdoDevicePowerState @ 0x180035A00 (USBPORT_FdoDevicePowerState.c)
 *     USBPORT_FdoSystemPowerState @ 0x180035FA8 (USBPORT_FdoSystemPowerState.c)
 *     USBPORT_ProcessHcWakeIrp @ 0x1800375D8 (USBPORT_ProcessHcWakeIrp.c)
 */

__int64 __fastcall USBPORT_FdoPowerIrp(__int64 Args, PIRP Irp, _QWORD *P)
{
  ULONG_PTR v3; // r14
  $40D8D9B5B35C943DE1A91D9109BD1FDB *v4; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  __int64 v9; // r8
  $40D8D9B5B35C943DE1A91D9109BD1FDB *v10; // r9
  __int64 v11; // rcx
  __int64 v12; // r8
  $40D8D9B5B35C943DE1A91D9109BD1FDB *v13; // r12
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned __int32 v17; // ebx

  v3 = *(_QWORD *)(Args + 64);
  v4 = &Irp->Tail.Overlay.64;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  v9 = *(_QWORD *)(Args + 64);
  if ( *(_QWORD *)(v9 + 40) )
  {
    v10 = &Irp->Tail.Overlay.64;
    v11 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_DWORD *)v11 = 2003783782;
    *(_QWORD *)(v11 + 8) = CurrentStackLocation->MinorFunction;
    *(_QWORD *)(v11 + 16) = Args;
    *(_QWORD *)(v11 + 24) = *(int *)(v3 + 440);
  }
  else
  {
    v10 = v4;
  }
  v12 = *(_QWORD *)(Args + 64);
  v13 = v4;
  if ( *(_QWORD *)(v12 + 40) )
  {
    v13 = v10;
    v14 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v14 = 2003791974;
    *(_QWORD *)(v14 + 8) = CurrentStackLocation->Parameters.Create.SecurityContext;
    *(_QWORD *)(v14 + 16) = CurrentStackLocation->Parameters.QueryDirectory.FileName;
    *(_QWORD *)(v14 + 24) = CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
  }
  switch ( CurrentStackLocation->MinorFunction )
  {
    case 0u:
      return (unsigned __int32)USBPORT_ProcessHcWakeIrp(Args, Irp, P, v10);
    case 2u:
      if ( CurrentStackLocation->Parameters.Create.Options )
        return (unsigned __int32)USBPORT_FdoDevicePowerState(Args, Irp);
      else
        return (unsigned __int32)USBPORT_FdoSystemPowerState(Args, Irp);
    case 3u:
      Irp->IoStatus.Status = 0;
      v15 = *(_QWORD *)(Args + 64);
      if ( *(_QWORD *)(v15 + 40) )
      {
        v16 = *(_QWORD *)(v15 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
        *(_DWORD *)v16 = 1145466961;
        *(_QWORD *)(v16 + 8) = 0LL;
        *(_QWORD *)(v16 + 16) = 0LL;
        *(_QWORD *)(v16 + 24) = 0LL;
      }
      USBPORT_Core_GetIoRequestFromObject(Args, (__int64)Irp);
      PoStartNextPowerIrp(Irp);
      ++Irp->CurrentLocation;
      ++v13->CurrentStackLocation;
      break;
    default:
      USBPORT_Core_GetIoRequestFromObject(Args, (__int64)Irp);
      ++Irp->CurrentLocation;
      ++v4->CurrentStackLocation;
      break;
  }
  v17 = PoCallDriver(*(PDEVICE_OBJECT *)(v3 + 1032), Irp);
  USBPORT_Core_FreeIoRequest(P);
  return v17;
}
