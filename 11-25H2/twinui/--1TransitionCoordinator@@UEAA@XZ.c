/*
 * XREFs of ??1TransitionCoordinator@@UEAA@XZ @ 0x180361554
 * Callers:
 *     ??_GTransitionCoordinator@@UEAAPEAXI@Z @ 0x180361778 (--_GTransitionCoordinator@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$locked_struct@UThreadSafeData@TransitionCoordinator@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x18036149C (--1-$locked_struct@UThreadSafeData@TransitionCoordinator@@UFeature_AlwaysEnabled@details@wil@@@w.c)
 *     ??1TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAA@XZ @ 0x180361528 (--1TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAA@XZ.c)
 *     ?StopCoordination@TransitionCoordinator@@AEAAJW4StopCoordinationReason@TransitionCoordinatorTelemetry@@@Z @ 0x1803622B8 (-StopCoordination@TransitionCoordinator@@AEAAJW4StopCoordinationReason@TransitionCoordinatorTele.c)
 *     ?_FreeBucket@?$CSimpleHashTable@KV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAHPEAVHashBucket@1@@Z @ 0x18036255C (-_FreeBucket@-$CSimpleHashTable@KV-$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V-$CDefault.c)
 */

void __fastcall TransitionCoordinator::~TransitionCoordinator(TransitionCoordinator *this)
{
  unsigned int i; // esi

  *(_QWORD *)this = &TransitionCoordinator::`vftable'{for `Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback>>'};
  *((_QWORD *)this + 3) = &TransitionCoordinator::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 4) = &TransitionCoordinator::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 11) = &TransitionCoordinator::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback>>'};
  *((_QWORD *)this + 12) = &TransitionCoordinator::`vftable'{for `ITabletModeChangeListener'};
  *((_QWORD *)this + 13) = &TransitionCoordinator::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITimerCallback>'};
  TransitionCoordinator::StopCoordination(this, 4LL);
  TransitionCoordinatorTelemetry::TransitionCoordinationActivity::~TransitionCoordinationActivity((TransitionCoordinator *)((char *)this + 248));
  wil::locked_struct<TransitionCoordinator::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~locked_struct<TransitionCoordinator::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((TransitionCoordinator *)((char *)this + 192));
  if ( *((_QWORD *)this + 23) )
  {
    for ( i = 0; i < *((_DWORD *)this + 43); ++i )
      CSimpleHashTable<unsigned long,Microsoft::WRL::ComPtr<ITransitionNotification>,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(
        (char *)this + 168,
        *((_QWORD *)this + 23) + 16LL * i);
    LocalFree(*((HLOCAL *)this + 23));
    *((_QWORD *)this + 23) = 0LL;
  }
  *((_DWORD *)this + 42) = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
  *((_DWORD *)this + 29) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent>((__int64)this);
}
