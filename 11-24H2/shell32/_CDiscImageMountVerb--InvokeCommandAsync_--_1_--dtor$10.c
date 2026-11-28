/*
 * XREFs of _CDiscImageMountVerb::InvokeCommandAsync_::_1_::dtor$10 @ 0x1805F1291
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDiscImageMountVerb::InvokeCommandAsync_::_1_::dtor_10(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)(a2 + 200));
}
