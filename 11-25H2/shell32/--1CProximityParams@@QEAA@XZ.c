/*
 * XREFs of ??1CProximityParams@@QEAA@XZ @ 0x1802FF3D0
 * Callers:
 *     ?Release@CProximityParams@@UEAAKXZ @ 0x1803038A0 (-Release@CProximityParams@@UEAAKXZ.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall CProximityParams::~CProximityParams(CProximityParams *this)
{
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((CProximityParams *)((char *)this + 32));
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((CProximityParams *)((char *)this + 24));
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 2);
}
