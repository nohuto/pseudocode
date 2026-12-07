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
  const char *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rdi
  const char *v7; // r8
  const char *v8; // rcx
  __int64 v9; // rax
  __int64 *i; // rsi
  char v11; // dl
  const char *v12; // rcx
  __int64 v13; // rax
  __int64 **v14; // rdx
  void (__fastcall *v15)(__int64, __int64, __int64); // rbx
  char v16; // dl
  const char *v17; // rax
  __int64 v18; // rax
  __int64 v19; // rcx

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v4 = byte_140073290;
  LOBYTE(v5) = 0;
  v6 = DeviceExtension;
  v7 = byte_140073290;
  v8 = byte_140073290;
  if ( DeviceExtension )
  {
    v5 = DeviceExtension;
    v9 = *(_QWORD *)(DeviceExtension + 8);
    if ( (v9 & 0x200000000000LL) != 0 )
    {
      v7 = *(const char **)(v5 + 608);
      if ( (v9 & 0x400000000000LL) != 0 )
      {
        v8 = *(const char **)(v6 + 616);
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
      (GUID *)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
      a2,
      v5,
      v7,
      v8);
  }
  KeAcquireSpinLockAtDpcLevel(&AcpiPowerLock);
  for ( i = (__int64 *)AcpiPowerWaitWakeList; i != &AcpiPowerWaitWakeList; i = (__int64 *)*i )
  {
    if ( i[5] == v6 && i[25] == a2 )
    {
      v11 = 0;
      v12 = byte_140073290;
      if ( v6 )
      {
        v18 = *(_QWORD *)(v6 + 8);
        v11 = v6;
        if ( (v18 & 0x200000000000LL) != 0 )
        {
          v4 = *(const char **)(v6 + 608);
          if ( (v18 & 0x400000000000LL) != 0 )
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
          (GUID *)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
          a2,
          (char)i,
          v11,
          v4,
          v12);
      }
      v13 = *i;
      if ( *(__int64 **)(*i + 8) != i || (v14 = (__int64 **)i[1], *v14 != i) )
      {
        __fastfail(3u);
      }
      *v14 = (__int64 *)v13;
      *(_QWORD *)(v13 + 8) = v14;
      ACPIWakeRemoveDevicesAndUpdate(0LL, 0LL);
      *((_DWORD *)i + 27) |= 4u;
      v15 = (void (__fastcall *)(__int64, __int64, __int64))i[24];
      *((_DWORD *)i + 64) = -1073741536;
      KeReleaseSpinLockFromDpcLevel(&AcpiPowerLock);
      IoReleaseCancelSpinLock(*(_BYTE *)(a2 + 69));
      v15(v6, a2, 3221225760LL);
      if ( _bittest64((const signed __int64 *)(v6 + 1008), 0x20u) )
      {
        ACPIWakeEmulationDisable((__int64)i);
      }
      if ( _bittest64((const signed __int64 *)(v6 + 1008), 0x26u) )
      {
        ACPIDeviceNotifyWakeEventDevice(v6, 0);
      }
      ACPIWakeEnableDisableAsync(
        v6,
        0,
        (__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD, __int64))ACPIDeviceCancelWaitWakeIrpCallBack,
        (__int64)i);
      return;
    }
  }
  v16 = 0;
  v17 = byte_140073290;
  if ( v6 )
  {
    v19 = *(_QWORD *)(v6 + 8);
    v16 = v6;
    if ( (v19 & 0x200000000000LL) != 0 )
    {
      v4 = *(const char **)(v6 + 608);
      if ( (v19 & 0x400000000000LL) != 0 )
      {
        v17 = *(const char **)(v6 + 616);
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
      (GUID *)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
      a2,
      v16,
      v4,
      v17);
  }
  KeReleaseSpinLockFromDpcLevel(&AcpiPowerLock);
  IoReleaseCancelSpinLock(*(_BYTE *)(a2 + 69));
}
