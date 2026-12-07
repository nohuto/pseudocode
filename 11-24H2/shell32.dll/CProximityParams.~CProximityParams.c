/*
 * XREFs of ??1CProximityParams@@QEAA@XZ
 * Callers:
 *     ?Release@CProximityParams@@UEAAKXZ
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 */

void __fastcall CProximityParams::~CProximityParams(CProximityParams *this)
{
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((CProximityParams *)((char *)this + 32));
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((CProximityParams *)((char *)this + 24));
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 2);
}
