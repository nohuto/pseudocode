/*
 * XREFs of ??1CompositionDevice@@QEAA@XZ
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VCompositionDevice@@@std@@EEAAXXZ
 * Callees:
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 */

void __fastcall CompositionDevice::~CompositionDevice(CompositionDevice *this)
{
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((CompositionDevice *)((char *)this + 80));
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 1);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((CompositionDevice *)((char *)this + 32));
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 3);
  wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((_EVENT_DATA_DESCRIPTOR *)this + 1);
}
