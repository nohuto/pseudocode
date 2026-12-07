/*
 * XREFs of PnpActivatePdcForDeviceEvent
 * Callers:
 *     PnpDeviceEventWorker
 * Callees:
 *     PiPdcActivate
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall PnpActivatePdcForDeviceEvent(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  const wchar_t *v9; // rcx
  __int64 result; // rax
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  unsigned __int8 v16; // [rsp+38h] [rbp+10h]

  if ( (Feature_PdcClientPnpEventQueue__private_featureState & 0x10) == 0 )
  {
    v16 = Feature_PdcClientPnpEventQueue__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_PdcClientPnpEventQueue__private_descriptor,
      Feature_PdcClientPnpEventQueue__private_featureState | 1,
      3,
      1LL);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v16,
      3,
      (__int64)&Feature_PdcClientPnpEventQueue__private_descriptor);
  }
  v5 = *(_DWORD *)(a1 + 136);
  if ( v5 > 6 )
  {
    v11 = v5 - 7;
    if ( !v11 )
    {
      v9 = L"PLUGPLAY_EVENT_CATEGORY_BlockedDriverEvent";
      goto LABEL_10;
    }
    v12 = v11 - 1;
    if ( !v12 )
    {
      v9 = L"PLUGPLAY_EVENT_CATEGORY_InvalidIDEvent";
      goto LABEL_10;
    }
    v13 = v12 - 1;
    if ( !v13 )
    {
      v9 = L"PLUGPLAY_EVENT_CATEGORY_DevicePropertyChangeEvent";
      goto LABEL_10;
    }
    v15 = v13 - 1;
    if ( !v15 )
    {
      v9 = L"PLUGPLAY_EVENT_CATEGORY_DeviceInstanceRemovalEvent";
      goto LABEL_10;
    }
    if ( v15 == 1 )
    {
      v9 = L"PLUGPLAY_EVENT_CATEGORY_DeviceInstanceStartedEvent";
      goto LABEL_10;
    }
LABEL_29:
    v9 = L"PLUGPLAY_EVENT_CATEGORY_UnknownDeviceEvent";
    goto LABEL_10;
  }
  if ( v5 == 6 )
  {
    v9 = L"PLUGPLAY_EVENT_CATEGORY_VetoEvent";
    goto LABEL_10;
  }
  if ( !v5 )
  {
    v9 = L"PLUGPLAY_EVENT_CATEGORY_HardwareProfileChangeEvent";
    goto LABEL_10;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v9 = L"PLUGPLAY_EVENT_CATEGORY_TargetDeviceChangeEvent";
    goto LABEL_10;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v9 = L"PLUGPLAY_EVENT_CATEGORY_DeviceClassChangeEvent";
    goto LABEL_10;
  }
  v8 = v7 - 1;
  if ( v8 )
  {
    v14 = v8 - 1;
    if ( !v14 )
    {
      v9 = L"PLUGPLAY_EVENT_CATEGORY_DeviceInstallEvent";
      goto LABEL_10;
    }
    if ( v14 == 1 )
    {
      v9 = L"PLUGPLAY_EVENT_CATEGORY_DeviceArrivalEvent";
      goto LABEL_10;
    }
    goto LABEL_29;
  }
  v9 = L"PLUGPLAY_EVENT_CATEGORY_CustomDeviceEvent";
LABEL_10:
  result = PiPdcActivate(v9, 0LL, a3, a4);
  *(_QWORD *)(a1 + 112) = result;
  return result;
}
