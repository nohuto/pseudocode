/*
 * XREFs of PciPowerUpDevice
 * Callers:
 *     PciPowerUpDeviceTimerCallback
 * Callees:
 *     _guard_dispatch_icall
 *     ExpressBridgeRetrainLink
 *     ExpressEnableSvm
 *     PciConfigureIdeController
 *     PciDeviceCallCritical
 *     PciProgramInterruptResource
 *     PciSetHardwarePowerStateDispatch
 *     SleepstudyHelperBlockerActiveReference
 */

__int64 __fastcall PciPowerUpDevice(ULONG_PTR a1)
{
  __int64 result; // rax
  unsigned int v3; // r14d
  KIRQL v4; // si
  __int64 v5; // rcx
  signed __int32 v6; // et0
  __int64 v7; // r15
  bool v8; // cl
  __int64 v9; // r8
  ULONG_PTR v10; // rcx
  int v11; // eax
  __int64 v12; // r15
  KIRQL v13; // di

  if ( (unsigned int)PciSetHardwarePowerStateDispatch(a1, 1) == -1073741608 )
  {
    return 3221225688LL;
  }
  v3 = 0;
  if ( (*(_BYTE *)(a1 + 1712) & 0x10) != 0 )
  {
    goto LABEL_4;
  }
  if ( *(_BYTE *)(a1 + 45) == 1 && *(_BYTE *)(a1 + 46) == 1 )
  {
    PciConfigureIdeController(a1, *(_BYTE *)(a1 + 1688) >> 7);
  }
  PciDeviceCallCritical(a1, (unsigned int (__fastcall *)(ULONG_PTR, ULONG_PTR))PciUpdateHardware, 0LL);
  result = PciProgramInterruptResource(a1);
  if ( (int)result >= 0 )
  {
LABEL_4:
    PoSetPowerState(*(PDEVICE_OBJECT *)(a1 + 128), DevicePowerState, (POWER_STATE)1);
    if ( *(_DWORD *)(a1 + 1368) == 4 )
    {
      v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2144));
      if ( *(_QWORD *)(a1 + 2160) && *(_BYTE *)(a1 + 2152) != 1 )
      {
        SleepstudyHelperBlockerActiveReference();
      }
      *(_BYTE *)(a1 + 2152) = 1;
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 2144), v4);
    }
    v5 = *(_QWORD *)(a1 + 144);
    *(_DWORD *)(a1 + 1368) = 1;
    v6 = _InterlockedAdd((volatile signed __int32 *)(v5 + 400), 0xFFFFFFFF);
    v7 = *(_QWORD *)(a1 + 216);
    v8 = v6 == 0;
    if ( v7 )
    {
      v12 = *(_QWORD *)(v7 + 32);
      if ( v12 )
      {
        if ( v8 )
        {
          v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v12 + 2384));
          ExpressBridgeRetrainLink(v12);
          KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 2384), v13);
        }
      }
    }
    v9 = *(_QWORD *)(a1 + 216);
    if ( v9 && (*(_DWORD *)(v9 + 96) & 8) != 0 )
    {
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(v9 + 312))(*(_QWORD *)(a1 + 128), 1LL, *(_QWORD *)(v9 + 320));
      v10 = *(_QWORD *)(a1 + 216);
      v11 = ExpressEnableSvm(
              v10,
              (*(_DWORD *)(v10 + 96) & 8) != 0,
              (*(_DWORD *)(v10 + 96) & 0x20) != 0,
              (*(_DWORD *)(v10 + 96) & 4) != 0,
              (*(_DWORD *)(v10 + 96) & 0x10) != 0);
      if ( v11 < 0 )
      {
        return (unsigned int)v11;
      }
      return v3;
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
