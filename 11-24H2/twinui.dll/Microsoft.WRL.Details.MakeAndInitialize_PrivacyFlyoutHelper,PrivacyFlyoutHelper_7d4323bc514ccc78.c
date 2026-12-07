/*
 * XREFs of ??$MakeAndInitialize@VPrivacyFlyoutHelper@@V1@A6AXPEAX0@ZAEAPEAUIServiceProvider@@PEAVCAudioFlyoutController@@@Details@WRL@Microsoft@@YAJPEAPEAVPrivacyFlyoutHelper@@A6AXPEAX1@ZAEAPEAUIServiceProvider@@$$QEAPEAVCAudioFlyoutController@@@Z
 * Callers:
 *     ?SubscribeToServices@CAudioFlyoutController@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??0PrivacyFlyoutHelper@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveApplicationNotification@@UILockScreenAppRunningCallback@@UIDesktopVisibilityChangesNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@PrivacyFlyoutHelper@@QEAAJP6AXPEAX0@ZPEAUIServiceProvider@@0@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<PrivacyFlyoutHelper,PrivacyFlyoutHelper,void (&)(void *,void *),IServiceProvider * &,CAudioFlyoutController *>(
        volatile signed __int32 **a1,
        void (*a2)(void *, void *),
        struct IServiceProvider **a3,
        __int64 *a4)
{
  void *v8; // rax
  int v9; // edi
  volatile signed __int32 *v10; // rbx
  volatile int *v11; // rdx
  volatile signed __int32 *v13; // [rsp+20h] [rbp-28h] BYREF
  void *v14; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = operator new(224LL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v8;
  v13 = (volatile signed __int32 *)v8;
  if ( !v8 )
  {
    v9 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v14);
    return (unsigned int)v9;
  }
  v10 = (volatile signed __int32 *)PrivacyFlyoutHelper::PrivacyFlyoutHelper((PrivacyFlyoutHelper *)v8);
  v13 = v10;
  v14 = 0LL;
  v9 = PrivacyFlyoutHelper::RuntimeClassInitialize((__int64 *)v10, a2, *a3, *a4);
  if ( v9 < 0 )
  {
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v13);
    goto LABEL_5;
  }
  if ( v10 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v10 + 15), v11);
  }
  *a1 = v10;
  if ( v10 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveApplicationNotification,ILockScreenAppRunningCallback,IDesktopVisibilityChangesNotification,Microsoft::WRL::FtmBase>::Release(v10);
  }
  return 0LL;
}
