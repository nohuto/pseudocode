/*
 * XREFs of ??0?$RuntimeClass@UIPurchaseEventArgsRedstone@Store@Internal@Windows@@UILaunchActivatedEventArgs@Activation@ApplicationModel@4@VCActivatedEventArgsBase@@@WRL@Microsoft@@QEAA@XZ @ 0x180264B08
 * Callers:
 *     ??$Make@VPurchaseEventArgsRedstoneBroker@Store@Services@Windows@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VPurchaseEventArgsRedstoneBroker@Store@Services@Windows@@@12@XZ @ 0x180263B9C (--$Make@VPurchaseEventArgsRedstoneBroker@Store@Services@Windows@@$$V@Details@WRL@Microsoft@@YA-A.c)
 * Callees:
 *     ??0CActivatedEventArgsBase@@QEAA@XZ @ 0x18015BB8C (--0CActivatedEventArgsBase@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall Microsoft::WRL::RuntimeClass<Windows::Internal::Store::IPurchaseEventArgsRedstone,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,CActivatedEventArgsBase>::RuntimeClass<Windows::Internal::Store::IPurchaseEventArgsRedstone,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,CActivatedEventArgsBase>(
        _QWORD *a1)
{
  CActivatedEventArgsBase::CActivatedEventArgsBase((CActivatedEventArgsBase *)(a1 + 3));
  a1[23] = 1LL;
  *a1 = &Microsoft::WRL::RuntimeClass<Windows::Internal::Store::IPurchaseEventArgsRedstone,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,CActivatedEventArgsBase>::`vftable'{for `Windows::Internal::Store::IPurchaseEventArgsRedstone'};
  a1[1] = &Microsoft::WRL::RuntimeClass<Windows::Internal::Store::IPurchaseEventArgsRedstone,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,CActivatedEventArgsBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,CActivatedEventArgsBase>'};
  a1[2] = &Microsoft::WRL::RuntimeClass<Windows::Internal::Store::IPurchaseEventArgsRedstone,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,CActivatedEventArgsBase>::`vftable'{for `Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs'};
  a1[3] = &Microsoft::WRL::RuntimeClass<Windows::Internal::Store::IPurchaseEventArgsRedstone,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,CActivatedEventArgsBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<CActivatedEventArgsBase>>'};
  a1[4] = &Microsoft::WRL::RuntimeClass<Windows::Internal::Store::IPurchaseEventArgsRedstone,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,CActivatedEventArgsBase>::`vftable'{for `Windows::ApplicationModel::Activation::IActivatedEventArgsWithUser'};
  a1[5] = &Windows::Services::Store::PurchaseEventArgsRedstoneBroker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IInitializeActivatedEventArgs>,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IActivatedEventArgsInternal>,Microsoft::WRL::FtmBase>'};
  a1[6] = &Windows::Services::Store::PurchaseEventArgsRedstoneBroker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Activation::IActivatedEventArgsInternal>'};
  a1[7] = &Windows::Services::Store::PurchaseEventArgsRedstoneBroker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return a1;
}
