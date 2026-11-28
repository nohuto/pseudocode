/*
 * XREFs of ??1CompositionDevice@@QEAA@XZ @ 0x18050E9C8
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VCompositionDevice@@@std@@EEAAXXZ @ 0x18050EF60 (-_Destroy@-$_Ref_count_obj2@VCompositionDevice@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18003D084 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall CompositionDevice::~CompositionDevice(CompositionDevice *this)
{
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((CompositionDevice *)((char *)this + 72));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((CompositionDevice *)((char *)this + 24));
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 2);
}
