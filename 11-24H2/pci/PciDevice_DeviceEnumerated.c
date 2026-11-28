/*
 * XREFs of PciDevice_DeviceEnumerated @ 0x140056D20
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerReference @ 0x140006390 (PciBus_PowerReference.c)
 *     PciBus_PowerDereference @ 0x140006890 (PciBus_PowerDereference.c)
 *     PciDisconnectDevice @ 0x14000B900 (PciDisconnectDevice.c)
 *     PciWnfPublishD3ColdStateChange @ 0x14001477C (PciWnfPublishD3ColdStateChange.c)
 *     WPP_RECORDER_SF_DD @ 0x140014FE0 (WPP_RECORDER_SF_DD_ea_140014FE0.c)
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 *     memset @ 0x140034840 (memset.c)
 *     PciConstructUsb4PowerDependency @ 0x1400564A4 (PciConstructUsb4PowerDependency.c)
 *     PciGetDeviceCustomSettings @ 0x140057970 (PciGetDeviceCustomSettings.c)
 *     PciEvaluateDsmMethodForConfigureDpc @ 0x140066CEC (PciEvaluateDsmMethodForConfigureDpc.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x140066F6C (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciIsDeviceFeatureEnabled @ 0x140073504 (PciIsDeviceFeatureEnabled.c)
 *     PciSendPnpIrp @ 0x140074C44 (PciSendPnpIrp.c)
 *     PciSetHardwarePowerStatePassive @ 0x14007796C (PciSetHardwarePowerStatePassive.c)
 *     PciDeviceSetCustomProperties @ 0x14007BCB4 (PciDeviceSetCustomProperties.c)
 */

__int64 __fastcall PciDevice_DeviceEnumerated(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v4; // rsi
  __int64 v5; // rcx
  NTSTATUS v6; // r14d
  int v7; // eax
  int v8; // eax
  __int64 v9; // rcx
  _BYTE *v10; // rbx
  _QWORD v12[10]; // [rsp+40h] [rbp-69h] BYREF
  _QWORD v13[10]; // [rsp+90h] [rbp-19h] BYREF
  char v14; // [rsp+120h] [rbp+77h] BYREF
  HANDLE DeviceRegKey; // [rsp+128h] [rbp+7Fh] BYREF

  DeviceRegKey = 0LL;
  v14 = 0;
  memset(v12, 0, 0x48uLL);
  v4 = (_QWORD *)(a3 + 128);
  if ( (*(_QWORD *)(a3 + 1688) & 0x400000000LL) == 0 )
  {
    PciEvaluateDsmMethodForDelayOptimization(*v4, (*(_QWORD *)(a3 + 1712) & 0x2000000000000000LL) != 0, a3 + 1784);
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1688), 0x400000000uLL);
  }
  if ( (unsigned int)PciIsDeviceFeatureEnabled(a3, L"SettleTimeRequired") == 2 )
    _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)(a3 + 144) + 736LL), 0x800000uLL);
  if ( (unsigned int)PciIsDeviceFeatureEnabled(a3, L"IgnoreErrorsDuringPLDR") == 2 )
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1688), 0x1000000000uLL);
  if ( (unsigned int)PciIsDeviceFeatureEnabled(a3, L"ForceSBR") == 2 )
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1688), 0x80000000000uLL);
  memset(v13, 0, 0x48uLL);
  v5 = *v4;
  v12[4] = 0LL;
  v12[1] = &GUID_D3COLD_SUPPORT_INTERFACE;
  v12[3] = v13;
  LOWORD(v12[0]) = 2075;
  LODWORD(v12[2]) = 65608;
  v6 = PciSendPnpIrp(v5, v12);
  if ( v6 >= 0 )
  {
    v6 = ((__int64 (__fastcall *)(_QWORD, char *))v13[6])(v13[1], &v14);
    if ( v6 >= 0 && v14 )
      _InterlockedOr64((volatile signed __int64 *)(a3 + 1688), 0x20000000uLL);
    if ( v13[3] )
      ((void (__fastcall *)(_QWORD))v13[3])(v13[1]);
  }
  if ( (PciSystemWideHackFlags & 0x4000) != 0 )
  {
    *(_DWORD *)(a3 + 1420) = 2;
  }
  else if ( (PciSystemWideHackFlags & 0x2000) != 0 )
  {
    *(_DWORD *)(a3 + 1420) = 3;
  }
  if ( !*(_DWORD *)(a3 + 1420) )
  {
    v7 = PciIsDeviceFeatureEnabled(a3, L"D3ColdSupported") - 2;
    if ( v7 )
    {
      if ( v7 == 1 )
        *(_DWORD *)(a3 + 1420) = 1;
    }
    else
    {
      *(_DWORD *)(a3 + 1420) = 3;
    }
    v8 = *(_DWORD *)(a3 + 1420);
    if ( v8 )
    {
      if ( v8 == 3 )
        goto LABEL_30;
    }
    else if ( !_bittest64((const signed __int64 *)(a3 + 1712), 0x32u)
           && *(_BYTE *)(a3 + 52) == 1
           && _bittest64((const signed __int64 *)(a3 + 1688), 0x28u) )
    {
      *(_DWORD *)(a3 + 1420) = 3;
LABEL_30:
      PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 144), 0);
    }
  }
  if ( *(_DWORD *)(a3 + 1420) == 3 && *(_DWORD *)(a3 + 1368) != 1 )
  {
    PoSetPowerState(*(PDEVICE_OBJECT *)(a3 + 128), DevicePowerState, (POWER_STATE)1);
    PciSetHardwarePowerStatePassive(a3, 1LL);
    *(_DWORD *)(a3 + 1368) = 1;
    v9 = *(_QWORD *)(a3 + 144);
    *(_QWORD *)(a3 + 1656) = MEMORY[0xFFFFF78000000008];
    PciBus_PowerReference(v9, 1);
  }
  v10 = (_BYTE *)(a3 + 45);
  if ( *(_BYTE *)(a3 + 45) == 6 && *(_BYTE *)(a3 + 46) == 4 )
  {
    v6 = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(a3 + 128), 2u, 0x1F0000u, &DeviceRegKey);
    if ( v6 < 0 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a3 + 144) + 736LL) & 0x200000) == 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
          WPP_RECORDER_SF_DD(
            *(_QWORD *)(*(_QWORD *)(a3 + 144) + 880LL),
            3u,
            2u,
            0x12u,
            (__int64)&WPP_caf28d1a72823227dce4fab2e34e6a5e_Traceguids,
            *(_DWORD *)(a3 + 36) & 0x1F,
            (*(_DWORD *)(a3 + 36) >> 5) & 7);
        PciDisconnectDevice(a3);
        PciSetHardwarePowerStatePassive(a3, 4LL);
        v10 = (_BYTE *)(a3 + 45);
      }
    }
    else
    {
      ZwClose(DeviceRegKey);
    }
  }
  if ( PciUsb4SoftwareControlGranted )
    PciConstructUsb4PowerDependency((PVOID)a3);
  if ( *v10 != 6 || *(_BYTE *)(a3 + 46) )
    v6 = PciDeviceSetCustomProperties(a3);
  if ( *(_DWORD *)(a3 + 1420) == 3 )
    PciWnfPublishD3ColdStateChange(a3);
  if ( _bittest64((const signed __int64 *)(a3 + 1688), 0x28u) )
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1688), 0x10000000000000uLL);
  if ( (unsigned int)PciIsDeviceFeatureEnabled(a3, L"RecoveryDisabled") == 2 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1688), 0xFFEFFFFFFFFFFFFFuLL);
  }
  else if ( (unsigned int)PciIsDeviceFeatureEnabled(a3, L"RecoveryEnabled") == 2 )
  {
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1688), 0x10000000000000uLL);
  }
  if ( (*(_QWORD *)(a3 + 1688) & 0x180000000000000LL) == 0x80000000000000LL )
  {
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1688), 0x100000000000000uLL);
    PciEvaluateDsmMethodForConfigureDpc(*(_QWORD *)(a3 + 128));
  }
  PciGetDeviceCustomSettings(a3);
  _InterlockedOr64((volatile signed __int64 *)(a3 + 1688), 0x800000000000000uLL);
  return (unsigned int)v6;
}
