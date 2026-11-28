/*
 * XREFs of ??1CSettingsFlow@@MEAA@XZ @ 0x1800B6DDC
 * Callers:
 *     ??_GCSettingsFlow@@MEAAPEAXI@Z @ 0x1800B6DA0 (--_GCSettingsFlow@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6E68 (-InternalRelease@-$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_StopUIThread@CSettingsFlow@@IEAAXXZ @ 0x1800B6E90 (-_StopUIThread@CSettingsFlow@@IEAAXXZ.c)
 */

void __fastcall CSettingsFlow::~CSettingsFlow(RTL_SRWLOCK *this)
{
  this->Ptr = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISettingsFlow>::`vftable'{for `Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,ISettingsFlow>>'};
  this[3].Ptr = &CSettingsFlow::`vftable'{for `IImmersiveShellComponent'};
  this[4].Ptr = &CSettingsFlow::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  this[11].Ptr = &CSettingsFlow::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISettingsFlow>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,ISettingsFlow>>'};
  AcquireSRWLockExclusive(this + 13);
  CSettingsFlow::_StopUIThread((CSettingsFlow *)this);
  ReleaseSRWLockExclusive(this + 13);
  Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(&this[17]);
  HIDWORD(this[12].Ptr) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent>((__int64)this);
}
