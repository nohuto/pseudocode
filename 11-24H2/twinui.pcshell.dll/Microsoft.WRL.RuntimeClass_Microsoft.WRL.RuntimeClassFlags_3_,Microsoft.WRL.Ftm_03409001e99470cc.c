/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VSystemEnvironmentObserver@KeyboardHosting@@V12@AEAUIEnvironmentReactor@2@@Details@WRL@Microsoft@@YAJPEAPEAVSystemEnvironmentObserver@KeyboardHosting@@AEAUIEnvironmentReactor@4@@Z
 *     ??$MakeAndInitialize@VUwpViewEventObserver@KeyboardHosting@@V12@AEAVTextUIViewRegistry@2@AEAUIUwpViewEventReactor@2@PEAUIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVUwpViewEventObserver@KeyboardHosting@@AEAVTextUIViewRegistry@4@AEAUIUwpViewEventReactor@4@$$QEAPEAUIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@AEAK@Z
 *     ??0HwndHostPositionObserver@KeyboardHosting@@QEAA@XZ
 *     ??0TextUICapabilityController@KeyboardHosting@@QEAA@XZ
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::FtmBase>(
        _QWORD *a1)
{
  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(a1 + 1));
  a1[7] = 1LL;
  *a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::FtmBase>::`vftable';
  a1[1] = &KeyboardHosting::HwndHostPositionObserver::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource>>'};
  a1[5] = &KeyboardHosting::TextUICapabilityController::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return a1;
}
