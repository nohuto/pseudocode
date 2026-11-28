/*
 * XREFs of ??0?$RuntimeClass@VCHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@UIHostedFlyoutActivationInfo@234@@WRL@Microsoft@@QEAA@XZ @ 0x18015B880
 * Callers:
 *     ??0CAppointmentHostedWindowActivationInfo@@QEAA@XZ @ 0x18015BBB4 (--0CAppointmentHostedWindowActivationInfo@@QEAA@XZ.c)
 * Callees:
 *     ??0CActionActivationInfoBase@Actions@ApplicationModel@Windows@@QEAA@XZ @ 0x18015BA18 (--0CActionActivationInfoBase@Actions@ApplicationModel@Windows@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
Windows::ApplicationModel::Actions::CActionActivationInfoBase *__fastcall Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>::RuntimeClass<Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>(
        Windows::ApplicationModel::Actions::CActionActivationInfoBase *a1)
{
  Windows::ApplicationModel::Actions::CActionActivationInfoBase::CActionActivationInfoBase(a1);
  *(_QWORD *)a1 = &Windows::ApplicationModel::Actions::CActionActivationInfoBase::`vftable'{for `Windows::ApplicationModel::Actions::IActionActivationInfo'};
  *((_QWORD *)a1 + 1) = &Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IOleWindow,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)a1 + 2) = &Windows::ApplicationModel::Actions::CActionActivationInfoBase::`vftable'{for `Microsoft::WRL::Details::Selector<CWRLObjectWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)a1 + 7) = &CActivatedEventArgsBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)a1 + 13) = &Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::`vftable';
  *((_QWORD *)a1 + 15) = 0LL;
  *((_QWORD *)a1 + 16) = 0LL;
  *((_QWORD *)a1 + 24) = 1LL;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>::`vftable'{for `Windows::ApplicationModel::Actions::IActionActivationInfo'};
  *((_QWORD *)a1 + 1) = &Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IOleWindow,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)a1 + 2) = &Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>::`vftable'{for `Microsoft::WRL::Details::Selector<CWRLObjectWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)a1 + 7) = &Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)a1 + 13) = &Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>::`vftable';
  *((_QWORD *)a1 + 21) = &Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)a1 + 22) = &Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return a1;
}
