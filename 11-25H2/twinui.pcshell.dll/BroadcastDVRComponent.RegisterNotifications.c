/*
 * XREFs of ?RegisterNotifications@BroadcastDVRComponent@@QEAAXXZ
 * Callers:
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?BroadcastDVRComponent_RegisteredKGLOneSettingsUpdates@GameDVRTraceProvider@@SAXXZ
 *     ?BroadcastDVRComponent_RegisterForKGLOneSettingsUpdates_Error@GameDVRTraceProvider@@SAXJ@Z
 *     ?RegisterForKGLOneSettingsUpdates@BroadcastDVRComponent@@AEAAJXZ
 */

void __fastcall BroadcastDVRComponent::RegisterNotifications(PVOID CallbackContext)
{
  HANDLE EventW; // rax
  int v3; // eax
  int v4; // edi
  _QWORD Recipient[3]; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  ULONG ChangeStamp; // [rsp+70h] [rbp+8h] BYREF

  ChangeStamp = 0;
  if ( !RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
          0,
          0LL,
          0,
          0x20019u,
          0LL,
          (PHKEY)CallbackContext + 47,
          0LL) )
  {
    EventW = CreateEventW(0LL, 0, 1, 0LL);
    *((_QWORD *)CallbackContext + 49) = EventW;
    if ( EventW )
    {
      RegisterWaitForSingleObject(
        (PHANDLE)CallbackContext + 48,
        EventW,
        BroadcastDVRComponent::StaticRegistryChangeNotificationCallback,
        CallbackContext,
        0xFFFFFFFF,
        0);
    }
  }
  v3 = BroadcastDVRComponent::RegisterForKGLOneSettingsUpdates(CallbackContext);
  v4 = v3;
  if ( v3 >= 0 )
  {
    GameDVRTraceProvider::BroadcastDVRComponent_RegisteredKGLOneSettingsUpdates();
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      944LL,
      (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)v3);
    GameDVRTraceProvider::BroadcastDVRComponent_RegisterForKGLOneSettingsUpdates_Error(v4);
  }
  Recipient[1] = CallbackContext;
  Recipient[0] = BroadcastDVRComponent::StaticPowerNotificationCallback;
  PowerSettingRegisterNotification(&GUID_ACDC_POWER_SOURCE, 2u, Recipient, (PHPOWERNOTIFY)CallbackContext + 58);
  if ( !RtlQueryWnfStateData(
          &ChangeStamp,
          WNF_DX_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION,
          BroadcastDVRComponent::StaticDisplayStateChangeWNFCallback,
          CallbackContext,
          0LL) )
  {
    RtlSubscribeWnfStateChangeNotification(
      (PWNF_USER_SUBSCRIPTION *)CallbackContext + 60,
      WNF_DX_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION,
      ChangeStamp,
      BroadcastDVRComponent::StaticDisplayStateChangeWNFCallback,
      CallbackContext,
      0LL,
      0,
      0);
  }
}
