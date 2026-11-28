/*
 * XREFs of ??1CompositionDevice@@QEAA@XZ @ 0x18051EE28
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VCompositionDevice@@@std@@EEAAXXZ @ 0x18051F3D0 (-_Destroy@-$_Ref_count_obj2@VCompositionDevice@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall CompositionDevice::~CompositionDevice(CompositionDevice *this)
{
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((CompositionDevice *)((char *)this + 80));
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 1);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((CompositionDevice *)((char *)this + 32));
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 3);
  wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)this + 2);
}
