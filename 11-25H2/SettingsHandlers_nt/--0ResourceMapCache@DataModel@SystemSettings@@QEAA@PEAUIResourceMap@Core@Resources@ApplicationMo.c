/*
 * XREFs of ??0ResourceMapCache@DataModel@SystemSettings@@QEAA@PEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@@Z @ 0x180167B9C
 * Callers:
 *     ??$Make@VResourceMapCache@DataModel@SystemSettings@@PEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@12@$$QEAPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@@Z @ 0x180167068 (--$Make@VResourceMapCache@DataModel@SystemSettings@@PEAUIResourceMap@Core@Resources@ApplicationM.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakReferenceSource@@VFtmBase@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180075254 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakReferenceSource@@VFtmBase.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::ResourceMapCache *__fastcall SystemSettings::DataModel::ResourceMapCache::ResourceMapCache(
        SystemSettings::DataModel::ResourceMapCache *this,
        struct Windows::ApplicationModel::Resources::Core::IResourceMap *a2)
{
  _QWORD *v4; // rsi

  v4 = (_QWORD *)((char *)this + 8);
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Microsoft::WRL::FtmBase>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Microsoft::WRL::FtmBase>((__int64)this + 8);
  *((_QWORD *)this + 7) = 1LL;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,IInspectable,Microsoft::WRL::FtmBase>::`vftable';
  *v4 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,IInspectable,Microsoft::WRL::FtmBase>::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,IInspectable,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &SystemSettings::DataModel::ResourceMapCache::`vftable';
  *v4 = &SystemSettings::DataModel::ResourceMapCache::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::ResourceMapCache::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 8) = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct Windows::ApplicationModel::Resources::Core::IResourceMap *))(*(_QWORD *)a2 + 8LL))(a2);
  return this;
}
