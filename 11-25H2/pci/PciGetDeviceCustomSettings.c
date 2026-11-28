/*
 * XREFs of PciGetDeviceCustomSettings @ 0x140057970
 * Callers:
 *     PciDevice_DeviceEnumerated @ 0x140056D20 (PciDevice_DeviceEnumerated.c)
 * Callees:
 *     WPP_RECORDER_SF_DDDd @ 0x14000E890 (WPP_RECORDER_SF_DDDd.c)
 *     PciGetBridgeCustomSettings @ 0x1400577B8 (PciGetBridgeCustomSettings.c)
 *     PciGetDeviceDpcCustomSettings @ 0x140057AA4 (PciGetDeviceDpcCustomSettings.c)
 *     PciGetDeviceCustomSetting @ 0x140071D14 (PciGetDeviceCustomSetting.c)
 */

void __fastcall PciGetDeviceCustomSettings(__int64 a1)
{
  _DWORD *DeviceCustomSetting; // rax
  _DWORD *v3; // rax

  *(_QWORD *)(a1 + 2264) = 0LL;
  DeviceCustomSetting = (_DWORD *)PciGetDeviceCustomSetting(a1, L"DeviceD0DelayTime");
  if ( DeviceCustomSetting )
  {
    *(_QWORD *)(a1 + 2264) |= 1uLL;
    *(_DWORD *)(a1 + 2272) = *DeviceCustomSetting;
    ExFreePoolWithTag(DeviceCustomSetting, 0x42696350u);
    if ( *(_DWORD *)(a1 + 2272) > 0x64u )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
        WPP_RECORDER_SF_DDDd(
          *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
          3u,
          6u,
          0x19u,
          (__int64)&WPP_caf28d1a72823227dce4fab2e34e6a5e_Traceguids,
          *(_DWORD *)(*(_QWORD *)(a1 + 144) + 292LL),
          *(_DWORD *)(a1 + 36) & 0x1F,
          (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
          *(_DWORD *)(a1 + 2272));
      *(_QWORD *)(a1 + 2264) &= ~1uLL;
      *(_DWORD *)(a1 + 2272) = 0;
    }
  }
  v3 = (_DWORD *)PciGetDeviceCustomSetting(a1, L"DevicePowerResetDelayTime");
  if ( v3 )
  {
    *(_QWORD *)(a1 + 2264) |= 2uLL;
    *(_DWORD *)(a1 + 2276) = *v3;
    ExFreePoolWithTag(v3, 0x42696350u);
  }
  PciGetDeviceDpcCustomSettings(a1);
  if ( *(_BYTE *)(a1 + 52) == 1 )
    PciGetBridgeCustomSettings(a1);
}
