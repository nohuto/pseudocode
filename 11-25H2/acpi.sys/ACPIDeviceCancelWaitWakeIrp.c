/*
 * XREFs of ACPIDeviceCancelWaitWakeIrp
 * Callers:
 *     ACPIDeviceIrpWaitWakeRequestPending
 * Callees:
 *     _guard_dispatch_icall
 *     ACPIDeviceNotifyWakeEventDevice
 *     ACPIInternalGetDeviceExtension
 *     ACPIWakeEmulationDisable
 *     ACPIWakeEnableDisableAsync
 *     ACPIWakeRemoveDevicesAndUpdate
 *     WPP_RECORDER_SF_qqqss
 *     WPP_RECORDER_SF_qqss
 */

void __fastcall ACPIDeviceCancelWaitWakeIrp(ULONG_PTR a1, __int64 a2)
{
  __int64 DeviceExtension; // rax
  char v4; // bp
  const char *v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rdx
  const char *v8; // r8
  const char *v9; // rcx
  __int64 v10; // rax
  char *i; // rsi
  const char *v12; // rcx
  char *v13; // rdx
  char **v14; // rax
  void (__fastcall *v15)(__int64, __int64, __int64); // rbx
  const char *v16; // rax
  __int64 v17; // rax
  __int64 v18; // rcx

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v4 = 0;
  v5 = byte_1400753D8;
  v6 = DeviceExtension;
  LOBYTE(v7) = 0;
  v8 = byte_1400753D8;
  v9 = byte_1400753D8;
  if ( DeviceExtension )
  {
    v7 = DeviceExtension;
    v10 = *(_QWORD *)(DeviceExtension + 8);
    if ( (v10 & 0x200000000000LL) != 0 )
    {
      v8 = *(const char **)(v7 + 608);
      if ( (v10 & 0x400000000000LL) != 0 )
      {
        v9 = *(const char **)(v6 + 616);
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0xAu,
      (LPGUID)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
      a2,
      v7,
      v8,
      v9);
  }
  KeAcquireSpinLockAtDpcLevel(&AcpiPowerLock);
  for ( i = *(char **)AcpiPowerWaitWakeList; i != AcpiPowerWaitWakeList; i = *(char **)i )
  {
    if ( *((_QWORD *)i + 5) == v6 && *((_QWORD *)i + 25) == a2 )
    {
      v12 = byte_1400753D8;
      if ( v6 )
      {
        v17 = *(_QWORD *)(v6 + 8);
        v4 = v6;
        if ( (v17 & 0x200000000000LL) != 0 )
        {
          v5 = *(const char **)(v6 + 608);
          if ( (v17 & 0x400000000000LL) != 0 )
          {
            v12 = *(const char **)(v6 + 616);
          }
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qqqss(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xAu,
          0xBu,
          (LPGUID)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
          a2,
          (char)i,
          v4,
          v5,
          v12);
      }
      v13 = *(char **)i;
      if ( *(char **)(*(_QWORD *)i + 8LL) != i || (v14 = (char **)*((_QWORD *)i + 1), *v14 != i) )
      {
        __fastfail(3u);
      }
      *v14 = v13;
      *((_QWORD *)v13 + 1) = v14;
      ACPIWakeRemoveDevicesAndUpdate(0LL, 0LL);
      *((_DWORD *)i + 27) |= 4u;
      v15 = (void (__fastcall *)(__int64, __int64, __int64))*((_QWORD *)i + 24);
      *((_DWORD *)i + 64) = -1073741536;
      KeReleaseSpinLockFromDpcLevel(&AcpiPowerLock);
      IoReleaseCancelSpinLock(*(_BYTE *)(a2 + 69));
      v15(v6, a2, 3221225760LL);
      if ( _bittest64((const signed __int64 *)(v6 + 1120), 0x20u) )
      {
        ACPIWakeEmulationDisable((__int64)i);
      }
      if ( _bittest64((const signed __int64 *)(v6 + 1120), 0x26u) )
      {
        ACPIDeviceNotifyWakeEventDevice(v6, 0);
      }
      ACPIWakeEnableDisableAsync(
        v6,
        0,
        (__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD, __int64))&ACPIDeviceCancelWaitWakeIrpCallBack,
        (__int64)i);
      return;
    }
  }
  v16 = byte_1400753D8;
  if ( v6 )
  {
    v18 = *(_QWORD *)(v6 + 8);
    v4 = v6;
    if ( (v18 & 0x200000000000LL) != 0 )
    {
      v5 = *(const char **)(v6 + 608);
      if ( (v18 & 0x400000000000LL) != 0 )
      {
        v16 = *(const char **)(v6 + 616);
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqss(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      5u,
      0xCu,
      (LPGUID)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
      a2,
      v4,
      v5,
      v16);
  }
  KeReleaseSpinLockFromDpcLevel(&AcpiPowerLock);
  IoReleaseCancelSpinLock(*(_BYTE *)(a2 + 69));
}
