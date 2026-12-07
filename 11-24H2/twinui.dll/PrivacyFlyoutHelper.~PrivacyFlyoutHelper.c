/*
 * XREFs of ??1PrivacyFlyoutHelper@@EEAA@XZ
 * Callers:
 *     ??_EPrivacyFlyoutHelper@@EEAAPEAXI@Z
 * Callees:
 *     ??1?$CSimplePointerArray@V_ApplicationCameraState@PrivacyFlyoutHelper@@VCTContainer_PolicyNewMem@@V?$CSimpleArrayStandardCompareHelper@PEAV_ApplicationCameraState@PrivacyFlyoutHelper@@@@@@QEAA@XZ
 *     ?_CloseAndWaitTimer@PrivacyFlyoutHelper@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall PrivacyFlyoutHelper::~PrivacyFlyoutHelper(PrivacyFlyoutHelper *this)
{
  volatile int *v2; // rdx

  *(_QWORD *)this = &PrivacyFlyoutHelper::`vftable'{for `IImmersiveApplicationNotification'};
  *((_QWORD *)this + 1) = &PrivacyFlyoutHelper::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ILockScreenAppRunningCallback,IDesktopVisibilityChangesNotification,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &PrivacyFlyoutHelper::`vftable'{for `IDesktopVisibilityChangesNotification'};
  *((_QWORD *)this + 3) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveApplicationNotification,ILockScreenAppRunningCallback,IDesktopVisibilityChangesNotification,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( *((_QWORD *)this + 8) )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    *((_QWORD *)this + 8) = 0LL;
  }
  if ( *((_QWORD *)this + 9) )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    *((_QWORD *)this + 9) = 0LL;
  }
  PrivacyFlyoutHelper::_CloseAndWaitTimer(this);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 25);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 24);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 22);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 20);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 19);
  CSimplePointerArray<PrivacyFlyoutHelper::_ApplicationCameraState,CTContainer_PolicyNewMem,CSimpleArrayStandardCompareHelper<PrivacyFlyoutHelper::_ApplicationCameraState *>>::~CSimplePointerArray<PrivacyFlyoutHelper::_ApplicationCameraState,CTContainer_PolicyNewMem,CSimpleArrayStandardCompareHelper<PrivacyFlyoutHelper::_ApplicationCameraState *>>((_QWORD *)this + 14);
  *((_DWORD *)this + 15) = -1073741823;
  Microsoft::WRL::ComPtr<IMarshal>::InternalRelease((_QWORD **)this + 6, v2);
}
