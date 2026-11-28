/*
 * XREFs of ??1CImmersiveShellHookService@@EEAA@XZ @ 0x18030E8AC
 * Callers:
 *     ??_ECImmersiveShellHookService@@EEAAPEAXI@Z @ 0x18030E9CC (--_ECImmersiveShellHookService@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18000C158 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CSimplePointerArray@UIImmersiveWindowMessageNotificationInternal@@V?$CTContainer_PolicyRelease@UIImmersiveWindowMessageNotificationInternal@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveWindowMessageNotificationInternal@@@@@@QEAA@XZ @ 0x180108C00 (--1-$CSimplePointerArray@UIImmersiveWindowMessageNotificationInternal@@V-$CTContainer_PolicyRele.c)
 */

void __fastcall CImmersiveShellHookService::~CImmersiveShellHookService(CImmersiveShellHookService *this)
{
  void *v2; // rdx

  *(_QWORD *)this = &CImmersiveShellHookService::`vftable'{for `IImmersiveShellHookService'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookService,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 6) = &CImmersiveShellHookService::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 7) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookService,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 14) = &CImmersiveShellHookService::`vftable'{for `IImmersiveWindowMessageNotification'};
  *((_QWORD *)this + 15) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookService,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 264));
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    (wil::details **)this + 38,
    v2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 32);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 30);
  CSimplePointerArray<IImmersiveWindowMessageNotificationInternal,CTContainer_PolicyRelease<IImmersiveWindowMessageNotificationInternal>,CSimpleArrayStandardCompareHelper<IImmersiveWindowMessageNotificationInternal *>>::~CSimplePointerArray<IImmersiveWindowMessageNotificationInternal,CTContainer_PolicyRelease<IImmersiveWindowMessageNotificationInternal>,CSimpleArrayStandardCompareHelper<IImmersiveWindowMessageNotificationInternal *>>((_QWORD *)this + 20);
  *((_DWORD *)this + 39) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>((CImmersiveShellHookService *)((char *)this + 8));
}
