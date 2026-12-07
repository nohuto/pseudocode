/*
 * XREFs of ?Init@DISPLAY_MUX_MGR@@QEAAJXZ
 * Callers:
 *     DpiInitializeGlobalState
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?IoUnregisterPlugPlayNotification@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?SetMdmStatus@DISPLAY_MUX_MGR@@AEAAXW4DISPLAYCONFIG_DISPLAYMUX_RUNTIME_STATUS@@J@Z
 *     __security_check_cookie
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall DISPLAY_MUX_MGR::Init(__int64 Context)
{
  NTSTATUS v2; // eax
  unsigned int v3; // ebx
  unsigned __int8 v5; // [rsp+40h] [rbp-C0h]
  unsigned __int8 v6; // [rsp+40h] [rbp-C0h]
  int v7; // [rsp+48h] [rbp-B8h] BYREF
  int v8; // [rsp+4Ch] [rbp-B4h] BYREF
  _NT_PRODUCT_TYPE ProductType; // [rsp+50h] [rbp-B0h] BYREF
  GUID EventCategoryData; // [rsp+58h] [rbp-A8h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+70h] [rbp-90h] BYREF
  __int64 v12; // [rsp+A8h] [rbp-58h]
  int v13; // [rsp+B0h] [rbp-50h]
  const wchar_t *v14; // [rsp+B8h] [rbp-48h]
  int *v15; // [rsp+C0h] [rbp-40h]
  int v16; // [rsp+C8h] [rbp-38h]
  int *v17; // [rsp+D0h] [rbp-30h]
  int v18; // [rsp+D8h] [rbp-28h]
  __int64 v19; // [rsp+E0h] [rbp-20h]
  int v20; // [rsp+E8h] [rbp-18h]
  __int64 v21; // [rsp+F0h] [rbp-10h]
  __int128 v22; // [rsp+F8h] [rbp-8h]
  __int128 v23; // [rsp+108h] [rbp+8h]

  QueryTable.Name = L"EnableMdmExperimentalStaticFeature";
  v7 = 0;
  v8 = 0;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Flags = 32;
  v13 = 32;
  QueryTable.EntryContext = &v7;
  QueryTable.DefaultType = 4;
  QueryTable.DefaultData = &v7;
  QueryTable.DefaultLength = 4;
  v14 = L"EnableMdmExperimentalDynamicFeature";
  v12 = 0LL;
  v15 = &v8;
  v17 = &v8;
  v16 = 4;
  v18 = 4;
  v19 = 0LL;
  v20 = 0;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\Mdm", &QueryTable, 0LL, 0LL);
  if ( v7 || g_OSTestSigningEnabled )
  {
    WdLogSingleEntry0(4LL);
    WdLogGlobalForLineNumber = 2572;
    *(_BYTE *)Context = 1;
    *(_BYTE *)(Context + 8) = 1;
  }
  if ( v8 || g_OSTestSigningEnabled )
  {
    WdLogSingleEntry0(4LL);
    WdLogGlobalForLineNumber = 2578;
    *(_BYTE *)(Context + 8) = 1;
    *(_BYTE *)Context = 1;
  }
  EventCategoryData = GUID_DEVINTERFACE_DISPLAYMUX;
  wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long IoUnregisterPlugPlayNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    (__int64 *)(Context + 64),
    0LL);
  v2 = IoRegisterPlugPlayNotification(
         EventCategoryDeviceInterfaceChange,
         1u,
         &EventCategoryData,
         (PDRIVER_OBJECT)g_pDriverObject,
         (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)DISPLAY_MUX_MGR::HandleMuxPnPNotification,
         (PVOID)Context,
         (PVOID *)(Context + 64));
  v3 = v2;
  if ( v2 >= 0 )
  {
    if ( (Feature_DisplayMux_Static_Enabled__private_featureState & 0x10) == 0 )
    {
      v5 = Feature_DisplayMux_Static_Enabled__private_featureState | 1;
      wil_details_FeatureReporting_ReportUsageToService(
        (__int64)&Feature_DisplayMux_Static_Enabled__private_descriptor,
        Feature_DisplayMux_Static_Enabled__private_featureState | 1,
        3);
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
        v5,
        3,
        (__int64)&Feature_DisplayMux_Static_Enabled__private_descriptor);
    }
    *(_DWORD *)(Context + 4) = 4;
    if ( (Feature_DisplayMux_Dynamic_Enabled__private_featureState & 0x10) == 0 )
    {
      v6 = Feature_DisplayMux_Dynamic_Enabled__private_featureState | 1;
      wil_details_FeatureReporting_ReportUsageToService(
        (__int64)&Feature_DisplayMux_Dynamic_Enabled__private_descriptor,
        Feature_DisplayMux_Dynamic_Enabled__private_featureState | 1,
        3);
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
        v6,
        3,
        (__int64)&Feature_DisplayMux_Dynamic_Enabled__private_descriptor);
    }
    *(_DWORD *)(Context + 12) = 4;
    ProductType = 0;
    RtlGetNtProductType(&ProductType);
    if ( ProductType == NtProductServer )
    {
      *(_DWORD *)(Context + 4) = 1;
      *(_DWORD *)(Context + 12) = 1;
      *(_BYTE *)Context = 0;
      *(_BYTE *)(Context + 8) = 0;
    }
    DISPLAY_MUX_MGR::SetMdmStatus(Context, 1, 0);
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(2LL, v2);
    WdLogGlobalForLineNumber = 2594;
    DISPLAY_MUX_MGR::SetMdmStatus(Context, 7, v3);
    return v3;
  }
}
