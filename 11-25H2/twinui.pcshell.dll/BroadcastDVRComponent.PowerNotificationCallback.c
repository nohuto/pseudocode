/*
 * XREFs of ?PowerNotificationCallback@BroadcastDVRComponent@@AEAAXK@Z
 * Callers:
 *     ?StaticPowerNotificationCallback@BroadcastDVRComponent@@CAKPEAXK0@Z
 * Callees:
 *     ?BroadcastDVRComponent_PowerNotificationCallback@GameDVRTraceProvider@@SAXK@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?Release@?$CRefCountedObject@V?$CAutoMemPtr@UZBAND_NOTIFICATION_DATA@@@@@@UEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIBroadcastDVRComponent@@UIBroadcastDVRCommand@@VCImmersiveShellComponentWithGITSite@@UIImmersiveApplicationNotification@@UIApplicationViewChangeListener@@UIImmersiveSessionIdleNotification@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveShellHookNotification@@UIGameFocusNotificationService@@VFtmBase@23@@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_d10fea719efe163af90bfed8ecd7e768___
 */

// Hidden C++ exception states: #wind=1
void __fastcall BroadcastDVRComponent::PowerNotificationCallback(BroadcastDVRComponent *this, int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  void (*v6)(void); // rax
  __int64 (__fastcall *v7)(__int64); // rax
  void *v8; // [rsp+40h] [rbp+18h] BYREF

  GameDVRTraceProvider::BroadcastDVRComponent_PowerNotificationCallback(a2);
  if ( a2 )
  {
    _InterlockedCompareExchange((volatile signed __int32 *)this + 109, 1, 0);
  }
  else if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 109, 0, 1) == 1 )
  {
    v8 = this;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v8);
    v8 = this;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v8);
    Windows::Internal::ComTaskPool::QueueTask__lambda_d10fea719efe163af90bfed8ecd7e768___(
      v5,
      v4,
      *((_DWORD *)this + 60),
      (volatile signed __int32 *)&v8);
    if ( v8 )
    {
      v6 = *(void (**)(void))(*(_QWORD *)v8 + 16LL);
      if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameFocusNotificationService,Microsoft::WRL::FtmBase>>::Release )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameFocusNotificationService,Microsoft::WRL::FtmBase>>::Release((__int64)v8);
      }
      else if ( (char *)v6 == (char *)CRefCountedObject<CAutoMemPtr<ZBAND_NOTIFICATION_DATA>>::Release )
      {
        CRefCountedObject<CAutoMemPtr<ZBAND_NOTIFICATION_DATA>>::Release(v8);
      }
      else
      {
        v6();
      }
    }
    v7 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)this + 16LL);
    if ( v7 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameFocusNotificationService,Microsoft::WRL::FtmBase>>::Release )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameFocusNotificationService,Microsoft::WRL::FtmBase>>::Release((__int64)this);
    }
    else if ( (char *)v7 == (char *)CRefCountedObject<CAutoMemPtr<ZBAND_NOTIFICATION_DATA>>::Release )
    {
      CRefCountedObject<CAutoMemPtr<ZBAND_NOTIFICATION_DATA>>::Release(this);
    }
    else
    {
      v7((__int64)this);
    }
  }
}
