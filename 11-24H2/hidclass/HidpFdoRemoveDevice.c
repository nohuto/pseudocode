/*
 * XREFs of HidpFdoRemoveDevice @ 0x18003B844
 * Callers:
 *     HidpFdoPnp @ 0x18003D678 (HidpFdoPnp.c)
 * Callees:
 *     HidpCallDriver @ 0x18000A930 (HidpCallDriver.c)
 *     HidpWaitForSignal @ 0x18000BADC (HidpWaitForSignal.c)
 *     HIDSM_AddHidsmEvent @ 0x18000C0A4 (HIDSM_AddHidsmEvent.c)
 *     HidpFdoUpdateOpenCounts @ 0x18000E3A0 (HidpFdoUpdateOpenCounts.c)
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18001023C (WPP_RECORDER_AND_TRACE_SF_qL.c)
 *     DestroyPingPongs @ 0x180013D74 (DestroyPingPongs.c)
 *     HidpFdoDrainDevicePresenceNotifications @ 0x180017378 (HidpFdoDrainDevicePresenceNotifications.c)
 *     HidpFdoUnRegisterWithPoFx @ 0x180018A08 (HidpFdoUnRegisterWithPoFx.c)
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x18001E884 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     HidpUnregisterSleepstudyBlockerReasons @ 0x180022F4C (HidpUnregisterSleepstudyBlockerReasons.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x180027028 (HidpFdoDrainDeviceResetNotifications.c)
 *     DerefDriverExt @ 0x18003F2DC (DerefDriverExt.c)
 *     HidpCleanUpFdo @ 0x180040CE0 (HidpCleanUpFdo.c)
 */

__int64 __fastcall HidpFdoRemoveDevice(__int64 a1, ULONG_PTR a2)
{
  struct _IO_REMOVE_LOCK *v2; // rbp
  void *v5; // rcx
  char v6; // al
  int v7; // edx
  int v8; // r8d
  __int64 v9; // rdx
  __int64 v10; // r8
  _IRP *v11; // rcx
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // r8
  int updated; // edx
  __int64 v16; // rcx

  v2 = (struct _IO_REMOVE_LOCK *)(a1 + 640);
  IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 640), (PVOID)a2, File, 1u, 0x20u);
  HidpUnregisterSleepstudyBlockerReasons((KSPIN_LOCK *)a1);
  v5 = *(void **)(a1 + 616);
  if ( v5 )
  {
    v6 = PoUnregisterPowerSettingCallback(v5);
    *(_QWORD *)(a1 + 616) = 0LL;
    LOBYTE(v7) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
              && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
    if ( (_BYTE)v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v8) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        v7,
        v8,
        *(_QWORD *)(a1 + 672),
        4,
        2,
        37,
        (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
        *(_QWORD *)a1,
        v6);
    }
  }
  if ( *(_QWORD *)(a1 + 632) )
  {
    ExUnsubscribeWnfStateChange();
    *(_QWORD *)(a1 + 632) = 0LL;
  }
  KeClearEvent((PRKEVENT)(a1 + 1832));
  HIDSM_AddHidsmEvent(a1);
  HidpWaitForSignal((PVOID)(a1 + 1832), "Remove Device", (__int64 *)a1);
  DestroyPingPongs(a1);
  HidpFdoDrainDeviceResetNotifications((__int64 *)a1);
  HidpFdoDrainDevicePresenceNotifications((__int64 *)a1);
  IoReleaseRemoveLockAndWaitEx(v2, (PVOID)a2, 0x20u);
  HidpFdoUnRegisterWithPoFx(a1, v9, v10);
  v11 = *(_IRP **)(a1 + 432);
  if ( v11 && v11 != MmBadPointer )
  {
    IoFreeIrp(v11);
    *(_QWORD *)(a1 + 432) = MmBadPointer;
  }
  *(_DWORD *)(a2 + 48) = 0;
  ++*(_BYTE *)(a2 + 67);
  *(_QWORD *)(a2 + 184) += 72LL;
  v12 = HidpCallDriver(*(_QWORD *)a1, a2);
  DerefDriverExt(**(_QWORD **)(a1 + 8), v13, v14);
  *(_QWORD *)(a1 + 8) = MmBadPointer;
  IoDetachDevice(*(PDEVICE_OBJECT *)(a1 - 24));
  updated = HidpFdoUpdateOpenCounts(a1, 0LL, 0LL, 0LL, 0, 0);
  if ( updated )
    MicrosoftTelemetryAssertTriggeredArgsMsgKM(
      v16,
      updated,
      *(unsigned __int16 *)(a1 + 110) | (*(unsigned __int16 *)(a1 + 108) << 16),
      (__int64)"FDO OpenCount > 0 after IRP_MN_REMOVE_DEVICE");
  else
    HidpCleanUpFdo(a1);
  return v12;
}
