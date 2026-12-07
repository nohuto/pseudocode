/*
 * XREFs of ??0Registration@LightDismissWatcher@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VRegistration@LightDismissWatcher@@V12@AEAPEAUIServiceProvider@@U?$weak_ref@ULightDismissWatcher@@@winrt@@@Details@WRL@Microsoft@@YAJPEAPEAVRegistration@LightDismissWatcher@@AEAPEAUIServiceProvider@@$$QEAU?$weak_ref@ULightDismissWatcher@@@winrt@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61200223@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
LightDismissWatcher::Registration *__fastcall LightDismissWatcher::Registration::Registration(
        LightDismissWatcher::Registration *this)
{
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<10>,IUnknown>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  *(_QWORD *)this = &LightDismissWatcher::Registration::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_BYTE *)this + 36) = 0;
  *((_DWORD *)this + 10) = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61200223>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61200223>::GetImpl'::`2'::impl);
  return this;
}
