/*
 * XREFs of ??0CDspDeviceGraphBuffer@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VCDspDeviceGraphBuffer@@UIDeviceGraphBuffer@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAIAEBIAEBIAEBW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0003@@@Details@WRL@Microsoft@@YAJPEAPEAUIDeviceGraphBuffer@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAIAEBI5AEBW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0003@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

CDspDeviceGraphBuffer *__fastcall CDspDeviceGraphBuffer::CDspDeviceGraphBuffer(CDspDeviceGraphBuffer *this)
{
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 10) = 1LL;
  *(_QWORD *)this = &CDspDeviceGraphBuffer::`vftable'{for `IInspectable'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CDspObjectBase,IDeviceGraphBuffer>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CDspObjectBase>,IWeakReferenceSource,IDeviceGraphBuffer>'};
  *((_QWORD *)this + 7) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CDspObjectBase,IDeviceGraphBuffer>::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 8) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CDspObjectBase,IDeviceGraphBuffer>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IDeviceGraphBuffer>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  *(_QWORD *)this = &CDspDeviceGraphBuffer::`vftable'{for `IInspectable'};
  *((_QWORD *)this + 1) = &CDspDeviceGraphBuffer::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CDspObjectBase>,IWeakReferenceSource,IDeviceGraphBuffer>'};
  *((_QWORD *)this + 7) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CDspObjectBase,IDeviceGraphBuffer>::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 8) = &CDspDeviceGraphBuffer::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IDeviceGraphBuffer>'};
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_DWORD *)this + 26) = 0;
  return this;
}
