/*
 * XREFs of ?PerformDelayedInitialization@CLockScreenCallBrokerFactory@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$Make@VCLockScreenCallBroker@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLockScreenCallBroker@@@12@XZ
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UILockScreenCallBroker@@UILockScreenCallBrokerPriv@@UIImmersiveApplicationNotification@@UIImmersiveMonitorNotification@@UIImmersiveWindowMessageNotification@@UIImmersiveLayoutChanges@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLockScreenCallBrokerFactory::PerformDelayedInitialization(CLockScreenCallBrokerFactory *this)
{
  __int64 *v2; // rax
  volatile int *v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rcx
  int v6; // ebx
  __int64 v7; // rax
  __int64 (__fastcall *v8)(char *, GUID *, __int64 *); // rbx
  __int64 *v9; // rax
  char v11; // [rsp+20h] [rbp-18h] BYREF
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  v2 = Microsoft::WRL::Details::Make<CLockScreenCallBroker,>(&v12);
  v3 = 0LL;
  if ( &v11 != (char *)v2 )
  {
    v3 = (volatile int *)*v2;
    *v2 = 0LL;
  }
  v4 = *((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = v3;
  if ( v4 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,ILockScreenCallBroker,ILockScreenCallBrokerPriv,IImmersiveApplicationNotification,IImmersiveMonitorNotification,IImmersiveWindowMessageNotification,IImmersiveLayoutChanges>::Release(
      v4,
      v3);
  }
  v5 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,ILockScreenCallBroker,ILockScreenCallBrokerPriv,IImmersiveApplicationNotification,IImmersiveMonitorNotification,IImmersiveWindowMessageNotification,IImmersiveLayoutChanges>::Release(
      v5,
      v3);
  }
  if ( *((_QWORD *)this + 10) )
  {
    v7 = *((_QWORD *)this - 3);
    v12 = 0LL;
    v8 = *(__int64 (__fastcall **)(char *, GUID *, __int64 *))(v7 + 32);
    v9 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>(&v12);
    v6 = v8((char *)this - 24, &GUID_00000000_0000_0000_c000_000000000046, v9);
    if ( v6 >= 0 )
    {
      Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)(*((_QWORD *)this + 10) + 16LL), v12);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
