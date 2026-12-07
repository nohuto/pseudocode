/*
 * XREFs of ?QueueNotifyGameBarForKGLUpdateIfNecessary@BroadcastDVRComponent@@AEAAJPEAK0@Z
 * Callers:
 *     ?KGLSettingsRegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?BroadcastDVRComponent_ActivateForKGLUpdate_Queueing@GameDVRTraceProvider@@SAXXZ
 *     ?BroadcastDVRComponent_NoRecentGameActivity@GameDVRTraceProvider@@SAX_KK@Z
 *     ?BroadcastDVRComponent_OlderOneSettingsKGL@GameDVRTraceProvider@@SAXXZ
 *     ?GetDifferenceInMinutes@BroadcastDVRComponent@@AEAAJPEBU_SYSTEMTIME@@PEBU_FILETIME@@PEA_K@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ
 *     ?IsGameDVRGroupPolicyEnabled@BroadcastDVRComponent@@AEAA_NXZ
 *     ?IsNewKGLVersionAvailable@BroadcastDVRComponent@@AEAA_NPEAK@Z
 *     ?Release@?$CRefCountedObject@V?$CAutoMemPtr@UZBAND_NOTIFICATION_DATA@@@@@@UEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIBroadcastDVRComponent@@UIBroadcastDVRCommand@@VCImmersiveShellComponentWithGITSite@@UIImmersiveApplicationNotification@@UIApplicationViewChangeListener@@UIImmersiveSessionIdleNotification@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveShellHookNotification@@UIGameFocusNotificationService@@VFtmBase@23@@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a34c8618806693e8e74fc06704696ec1___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BroadcastDVRComponent::QueueNotifyGameBarForKGLUpdateIfNecessary(
        BroadcastDVRComponent *this,
        unsigned int *a2,
        unsigned int *pvData)
{
  LSTATUS ValueW; // eax
  bool v7; // sf
  LSTATUS v8; // eax
  BroadcastDVRComponent *v9; // rcx
  bool v10; // sf
  __int64 v12; // rdx
  unsigned int v13; // ebx
  HKEY v14; // rcx
  BroadcastDVRComponent *v15; // rcx
  int DifferenceInMinutes; // eax
  unsigned __int64 v17; // rdx
  unsigned int v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // rcx
  void (*v21)(void); // rax
  __int64 (__fastcall *v22)(__int64); // rax
  DWORD pcbData[2]; // [rsp+40h] [rbp-40h] BYREF
  int v24; // [rsp+48h] [rbp-38h] BYREF
  void *v25; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v26; // [rsp+58h] [rbp-28h]
  _SYSTEMTIME SystemTime; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  if ( a2 )
  {
    if ( pvData )
    {
      *a2 = 0;
      *pvData = 0;
      pcbData[0] = 4;
      ValueW = RegGetValueW(
                 HKEY_LOCAL_MACHINE,
                 L"Software\\Microsoft\\KGL\\OneSettings",
                 L"ActivateOnUpdate",
                 0x10u,
                 0LL,
                 pvData,
                 pcbData);
      v7 = ValueW < 0;
      if ( ValueW > 0 )
      {
        v7 = 1;
      }
      if ( v7 || !*pvData || !BroadcastDVRComponent::IsGameDVRGroupPolicyEnabled(this) )
      {
        return 0LL;
      }
      v24 = 1;
      pcbData[0] = 4;
      v8 = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Policies\\Microsoft\\Windows\\GameDVR",
             L"AllowKGLUpdates",
             0x10u,
             0LL,
             &v24,
             pcbData);
      v10 = v8 < 0;
      if ( v8 > 0 )
      {
        v10 = 1;
      }
      if ( !v10 && v24 )
      {
        return 0LL;
      }
      if ( *pvData != -1 )
      {
        SystemTime = 0LL;
        GetSystemTime(&SystemTime);
        *(_QWORD *)pcbData = 0LL;
        if ( SHRegGetFILETIME(
               v14,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
               L"LastGameActivity",
               (struct _FILETIME *)pcbData) < 0 )
        {
          return 0LL;
        }
        v25 = 0LL;
        DifferenceInMinutes = BroadcastDVRComponent::GetDifferenceInMinutes(
                                v15,
                                &SystemTime,
                                (const struct _FILETIME *)pcbData,
                                (unsigned __int64 *)&v25);
        if ( DifferenceInMinutes < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1248LL,
            (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
            (const char *)(unsigned int)DifferenceInMinutes);
          return 0LL;
        }
        v17 = *pvData;
        v9 = (BroadcastDVRComponent *)v25;
        if ( (unsigned __int64)v25 > v17 )
        {
          GameDVRTraceProvider::BroadcastDVRComponent_NoRecentGameActivity((__int64)v25, v17);
          return 0LL;
        }
      }
      if ( BroadcastDVRComponent::IsNewKGLVersionAvailable(v9, a2) && BroadcastDVRComponent::IsGameDVREnabled(this) )
      {
        GameDVRTraceProvider::BroadcastDVRComponent_ActivateForKGLUpdate_Queueing();
        v25 = this;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v25);
        v18 = *a2;
        v25 = this;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v25);
        v26 = v18;
        v13 = Windows::Internal::ComTaskPool::QueueTask__lambda_a34c8618806693e8e74fc06704696ec1___(
                v20,
                v19,
                *((_DWORD *)this + 60),
                (__int64)&v25);
        if ( v25 )
        {
          v21 = *(void (**)(void))(*(_QWORD *)v25 + 16LL);
          if ( (char *)v21 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameFocusNotificationService,Microsoft::WRL::FtmBase>>::Release )
          {
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameFocusNotificationService,Microsoft::WRL::FtmBase>>::Release((__int64)v25);
          }
          else if ( (char *)v21 == (char *)CRefCountedObject<CAutoMemPtr<ZBAND_NOTIFICATION_DATA>>::Release )
          {
            CRefCountedObject<CAutoMemPtr<ZBAND_NOTIFICATION_DATA>>::Release(v25);
          }
          else
          {
            v21();
          }
        }
        if ( this )
        {
          v22 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)this + 16LL);
          if ( v22 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameFocusNotificationService,Microsoft::WRL::FtmBase>>::Release )
          {
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameFocusNotificationService,Microsoft::WRL::FtmBase>>::Release((__int64)this);
          }
          else if ( (char *)v22 == (char *)CRefCountedObject<CAutoMemPtr<ZBAND_NOTIFICATION_DATA>>::Release )
          {
            CRefCountedObject<CAutoMemPtr<ZBAND_NOTIFICATION_DATA>>::Release(this);
          }
          else
          {
            v22((__int64)this);
          }
        }
        return v13;
      }
      GameDVRTraceProvider::BroadcastDVRComponent_OlderOneSettingsKGL();
      return 0LL;
    }
    v12 = 1199LL;
  }
  else
  {
    v12 = 1198LL;
  }
  v13 = -2147467261;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
    (const char *)0x80004003LL);
  return v13;
}
