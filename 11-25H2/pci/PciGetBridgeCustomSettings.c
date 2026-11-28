/*
 * XREFs of PciGetBridgeCustomSettings @ 0x1400577B8
 * Callers:
 *     PciGetDeviceCustomSettings @ 0x140057970 (PciGetDeviceCustomSettings.c)
 * Callees:
 *     WPP_RECORDER_SF_DDDi @ 0x140027500 (WPP_RECORDER_SF_DDDi.c)
 *     PciGetDeviceCustomSetting @ 0x140071D14 (PciGetDeviceCustomSetting.c)
 */

void __fastcall PciGetBridgeCustomSettings(__int64 a1)
{
  _DWORD *DeviceCustomSetting; // rax
  __int64 v3; // rcx
  unsigned __int64 v4; // rcx
  _DWORD *v5; // rax
  __int64 v6; // rcx
  unsigned __int64 v7; // rcx
  _DWORD *v8; // rax
  __int64 v9; // rcx
  unsigned __int64 v10; // rcx

  if ( *(_BYTE *)(a1 + 52) == 1 )
  {
    DeviceCustomSetting = (_DWORD *)PciGetDeviceCustomSetting(a1, L"BusDataLinkSettleTime");
    v3 = *(_QWORD *)(a1 + 2264);
    *(_DWORD *)(a1 + 2280) = 0;
    v4 = v3 & 0xFFFFFFFFFFFFFFFBuLL;
    *(_QWORD *)(a1 + 2264) = v4;
    if ( DeviceCustomSetting )
    {
      *(_QWORD *)(a1 + 2264) = v4 | 4;
      *(_DWORD *)(a1 + 2280) = *DeviceCustomSetting;
      ExFreePoolWithTag(DeviceCustomSetting, 0x42696350u);
    }
    v5 = (_DWORD *)PciGetDeviceCustomSetting(a1, L"BusDelayTimeAfterDpc");
    v6 = *(_QWORD *)(a1 + 2264);
    *(_DWORD *)(a1 + 2284) = 0;
    v7 = v6 & 0xFFFFFFFFFFFFFFF7uLL;
    *(_QWORD *)(a1 + 2264) = v7;
    if ( v5 )
    {
      *(_QWORD *)(a1 + 2264) = v7 | 8;
      *(_DWORD *)(a1 + 2284) = *v5;
      ExFreePoolWithTag(v5, 0x42696350u);
      if ( *(_DWORD *)(a1 + 2284) < 0x64u )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
          WPP_RECORDER_SF_DDDi(
            *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
            3u,
            2u,
            0x1Au,
            (__int64)&WPP_caf28d1a72823227dce4fab2e34e6a5e_Traceguids,
            *(_DWORD *)(*(_QWORD *)(a1 + 144) + 292LL),
            *(_DWORD *)(a1 + 36) & 0x1F,
            (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
            *(unsigned int *)(a1 + 2284));
        *(_QWORD *)(a1 + 2264) &= ~8uLL;
        *(_DWORD *)(a1 + 2284) = 0;
      }
    }
    v8 = (_DWORD *)PciGetDeviceCustomSetting(a1, L"BusDpcRpBusyTime");
    v9 = *(_QWORD *)(a1 + 2264);
    *(_DWORD *)(a1 + 2288) = 0;
    v10 = v9 & 0xFFFFFFFFFFFFFFEFuLL;
    *(_QWORD *)(a1 + 2264) = v10;
    if ( v8 )
    {
      *(_QWORD *)(a1 + 2264) = v10 | 0x10;
      *(_DWORD *)(a1 + 2288) = *v8;
      ExFreePoolWithTag(v8, 0x42696350u);
    }
  }
}
