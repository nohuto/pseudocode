/*
 * XREFs of ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _s_DrawThemeTextPPIAware_::_1_::dtor$0
 *     _s_OnDrawItemHelper_::_1_::dtor$0
 *     s_OnDrawItemHelper
 * Callees:
 *     ?InternalClose@CompatibleDC@Wrappers@WRL@Microsoft@@MEAA_NXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC(HDC *this)
{
  *this = (HDC)&Microsoft::WRL::Wrappers::CompatibleDC::`vftable';
  Microsoft::WRL::Wrappers::CompatibleDC::InternalClose(this);
  this[1] = 0LL;
  *this = (HDC)&Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::ClientDCTraits>::`vftable';
}
