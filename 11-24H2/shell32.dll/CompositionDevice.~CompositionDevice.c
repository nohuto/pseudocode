/*
 * XREFs of ??1CompositionDevice@@QEAA@XZ
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VCompositionDevice@@@std@@EEAAXXZ
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 */

void __fastcall CompositionDevice::~CompositionDevice(CompositionDevice *this)
{
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((CompositionDevice *)((char *)this + 72));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((CompositionDevice *)((char *)this + 24));
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 2);
}
