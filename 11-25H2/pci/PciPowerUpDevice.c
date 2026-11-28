/*
 * XREFs of PciPowerUpDevice @ 0x14000E3E8
 * Callers:
 *     PciPowerUpDeviceTimerCallback @ 0x14000D080 (PciPowerUpDeviceTimerCallback.c)
 * Callees:
 *     ExpressBridgeRetrainLink @ 0x140007FC4 (ExpressBridgeRetrainLink.c)
 *     PciProgramInterruptResource @ 0x1400099D4 (PciProgramInterruptResource.c)
 *     PciSetHardwarePowerStateDispatch @ 0x14000BFCC (PciSetHardwarePowerStateDispatch.c)
 *     PciDeviceCallCritical @ 0x14000EC48 (PciDeviceCallCritical.c)
 *     SleepstudyHelperBlockerActiveReference @ 0x14000ED30 (SleepstudyHelperBlockerActiveReference.c)
 *     PciConfigureIdeController @ 0x14002BD34 (PciConfigureIdeController.c)
 *     ExpressEnableSvm @ 0x14002C994 (ExpressEnableSvm.c)
 *     _guard_dispatch_icall @ 0x1400343D0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PciPowerUpDevice(__int64 a1)
{
  __int64 v2; // rdx
  __int64 result; // rax
  unsigned int v4; // r14d
  KIRQL v5; // si
  __int64 v6; // rcx
  signed __int32 v7; // et0
  __int64 v8; // r15
  bool v9; // cl
  __int64 v10; // r8
  int v11; // eax
  __int64 v12; // r15
  KIRQL v13; // di

  if ( (unsigned int)PciSetHardwarePowerStateDispatch(a1, 1u) == -1073741608 )
    return 3221225688LL;
  v4 = 0;
  if ( (*(_BYTE *)(a1 + 1712) & 0x10) != 0 )
    goto LABEL_4;
  if ( *(_BYTE *)(a1 + 45) == 1 && *(_BYTE *)(a1 + 46) == 1 )
  {
    LOBYTE(v2) = *(_BYTE *)(a1 + 1688) >> 7;
    PciConfigureIdeController(a1, v2);
  }
  PciDeviceCallCritical(a1, PciUpdateHardware, 0LL);
  result = PciProgramInterruptResource(a1);
  if ( (int)result >= 0 )
  {
LABEL_4:
    PoSetPowerState(*(PDEVICE_OBJECT *)(a1 + 128), DevicePowerState, (POWER_STATE)1);
    if ( *(_DWORD *)(a1 + 1368) == 4 )
    {
      v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2144));
      if ( *(_QWORD *)(a1 + 2160) && *(_BYTE *)(a1 + 2152) != 1 )
        SleepstudyHelperBlockerActiveReference();
      *(_BYTE *)(a1 + 2152) = 1;
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 2144), v5);
    }
    v6 = *(_QWORD *)(a1 + 144);
    *(_DWORD *)(a1 + 1368) = 1;
    v7 = _InterlockedAdd((volatile signed __int32 *)(v6 + 400), 0xFFFFFFFF);
    v8 = *(_QWORD *)(a1 + 216);
    v9 = v7 == 0;
    if ( v8 )
    {
      v12 = *(_QWORD *)(v8 + 32);
      if ( v12 )
      {
        if ( v9 )
        {
          v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v12 + 2384));
          ExpressBridgeRetrainLink(v12);
          KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 2384), v13);
        }
      }
    }
    v10 = *(_QWORD *)(a1 + 216);
    if ( v10 && (*(_DWORD *)(v10 + 96) & 8) != 0 )
    {
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(v10 + 312))(*(_QWORD *)(a1 + 128), 1LL, *(_QWORD *)(v10 + 320));
      v11 = ExpressEnableSvm(*(_QWORD *)(a1 + 216), (*(_DWORD *)(*(_QWORD *)(a1 + 216) + 96LL) & 0x10) != 0);
      if ( v11 < 0 )
        return (unsigned int)v11;
      return v4;
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
