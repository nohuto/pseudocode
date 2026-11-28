/*
 * XREFs of _CXHHostAppManagerBase::Initialize_::_1_::dtor$5 @ 0x1803BC9B8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CXHHostAppManagerBase::Initialize_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)(a2 + 56));
}
