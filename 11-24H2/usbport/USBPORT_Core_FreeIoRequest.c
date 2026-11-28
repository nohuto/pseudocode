/*
 * XREFs of USBPORT_Core_FreeIoRequest @ 0x180018868
 * Callers:
 *     USBPORT_Core_CompleteAbortRequest @ 0x18000D094 (USBPORT_Core_CompleteAbortRequest.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1800163C0 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_Dispatch @ 0x1800181E0 (USBPORT_Dispatch.c)
 *     USBPORT_ProcessURB @ 0x180018DF0 (USBPORT_ProcessURB.c)
 *     USBPORT_Core_UnlinkAndFreeIoRequest @ 0x18001E20C (USBPORT_Core_UnlinkAndFreeIoRequest.c)
 *     USBPORT_PdoInternalDeviceControlIrp @ 0x180024510 (USBPORT_PdoInternalDeviceControlIrp.c)
 *     USBPORT_IoctlGetHubName @ 0x1800309AC (USBPORT_IoctlGetHubName.c)
 *     USBPORT_CancelPendingWakeIrp @ 0x180035270 (USBPORT_CancelPendingWakeIrp.c)
 *     USBPORT_CompleteHubPdoWaitWake @ 0x180035500 (USBPORT_CompleteHubPdoWaitWake.c)
 *     USBPORT_FdoDevicePowerIrpCompletion @ 0x1800359C0 (USBPORT_FdoDevicePowerIrpCompletion.c)
 *     USBPORT_FdoPowerIrp @ 0x180035D48 (USBPORT_FdoPowerIrp.c)
 *     USBPORT_FdoSystemPowerState @ 0x180035FA8 (USBPORT_FdoSystemPowerState.c)
 *     USBPORT_PoRequestCompletionD0 @ 0x180036DC0 (USBPORT_PoRequestCompletionD0.c)
 *     USBPORT_PoRequestCompletionDx @ 0x1800370E0 (USBPORT_PoRequestCompletionDx.c)
 *     USBPORT_PowerUpPhase1 @ 0x180037240 (USBPORT_PowerUpPhase1.c)
 *     USBPORT_ProcessHcWakeIrp @ 0x1800375D8 (USBPORT_ProcessHcWakeIrp.c)
 *     USBPORT_SystemPowerS0IrpCompletion @ 0x1800384C8 (USBPORT_SystemPowerS0IrpCompletion.c)
 *     USBPORT_SystemPowerSxIrpCompletion @ 0x180038690 (USBPORT_SystemPowerSxIrpCompletion.c)
 * Callees:
 *     <none>
 */

void __fastcall USBPORT_Core_FreeIoRequest(_QWORD *P)
{
  __int64 v2; // rdi
  KSPIN_LOCK *v3; // rbp
  _QWORD *v4; // rsi
  KIRQL v5; // r14
  _QWORD *v6; // rcx
  PVOID *v7; // rdx
  _QWORD *v8; // rcx
  struct _KEVENT *v9; // rdi

  if ( P )
  {
    v2 = *(_QWORD *)(P[2] + 64LL);
    v3 = (KSPIN_LOCK *)(v2 + 512);
    v4 = (_QWORD *)(v2 + 552);
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 512));
    if ( P == (_QWORD *)(v2 + 552) )
    {
      --*(_DWORD *)(v2 + 544);
    }
    else
    {
      v6 = (_QWORD *)*P;
      if ( *(_QWORD **)(*P + 8LL) != P || (v7 = (PVOID *)P[1], *v7 != P) )
        __fastfail(3u);
      *v7 = v6;
      v6[1] = v7;
      *P = 0LL;
      P[1] = 0LL;
    }
    --*(_DWORD *)(v2 + 520);
    if ( *((_DWORD *)P + 7) == 1836348225 && --*(_DWORD *)(v2 + 524) == -1 )
      KeSetEvent((PRKEVENT)(v2 + 776), 1, 0);
    if ( !*(_DWORD *)(v2 + 520) )
      KeSetEvent((PRKEVENT)(v2 + 664), 1, 0);
    v8 = (_QWORD *)(v2 + 528);
    v9 = (struct _KEVENT *)(v2 + 744);
    if ( (_QWORD *)*v8 != v8 )
      v9 = 0LL;
    if ( *((_BYTE *)P + 48) )
    {
      ExFreePoolWithTag(P, 0);
    }
    else if ( P != v4 )
    {
      *(_OWORD *)P = 0LL;
      *((_OWORD *)P + 1) = 0LL;
      *((_OWORD *)P + 2) = 0LL;
      P[6] = 0LL;
    }
    KeReleaseSpinLock(v3, v5);
    if ( v9 )
      KeSetEvent(v9, 1, 0);
  }
}
