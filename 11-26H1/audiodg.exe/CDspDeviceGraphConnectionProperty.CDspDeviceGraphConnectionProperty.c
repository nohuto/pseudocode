/*
 * XREFs of ??0CDspDeviceGraphConnectionProperty@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VCDspDeviceGraphConnectionProperty@@UIDeviceGraphBuffer@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAIAEA_K@Details@WRL@Microsoft@@YAJPEAPEAUIDeviceGraphBuffer@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAIAEA_K@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

CDspDeviceGraphConnectionProperty *__fastcall CDspDeviceGraphConnectionProperty::CDspDeviceGraphConnectionProperty(
        CDspDeviceGraphConnectionProperty *this)
{
  *(_QWORD *)this = &CDspObjectBase::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 15) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDspObjectBase,IDeviceGraphBuffer>::`vftable'{for `Microsoft::WRL::Details::Selector<CDspObjectBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDspObjectBase>,IDeviceGraphBuffer>>'};
  *((_QWORD *)this + 6) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDspObjectBase,IDeviceGraphBuffer>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDeviceGraphBuffer>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDspObjectBase>,IDeviceGraphBuffer>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  *(_QWORD *)this = &CDspDeviceGraphConnectionProperty::`vftable'{for `Microsoft::WRL::Details::Selector<CDspObjectBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDspObjectBase>,IDeviceGraphBuffer>>'};
  *((_QWORD *)this + 6) = &CDspDeviceGraphConnectionProperty::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDeviceGraphBuffer>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDspObjectBase>,IDeviceGraphBuffer>>'};
  *((_QWORD *)this + 8) = 0LL;
  return this;
}
