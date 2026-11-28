/*
 * XREFs of USBPORT_Core_GetIoRequestFromObject @ 0x1800187C0
 * Callers:
 *     USBPORT_Core_CompleteAbortRequest @ 0x18000D094 (USBPORT_Core_CompleteAbortRequest.c)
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

__int64 *__fastcall USBPORT_Core_GetIoRequestFromObject(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  KIRQL v4; // al
  __int64 *i; // rcx
  __int64 *v6; // rbx
  __int64 v7; // rdx

  v2 = *(_QWORD *)(a1 + 64);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 512));
  for ( i = *(__int64 **)(v2 + 528); ; i = (__int64 *)*i )
  {
    v6 = 0LL;
    if ( i == (__int64 *)(v2 + 528) )
      break;
    v7 = i[4];
    v6 = i;
    if ( v7 == a2 && v7 )
    {
      i[4] = 0LL;
      *((_BYTE *)i + 49) = 1;
      goto LABEL_7;
    }
  }
  if ( *(_DWORD *)(v2 + 544) )
    v6 = (__int64 *)(v2 + 552);
LABEL_7:
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 512), v4);
  return v6;
}
