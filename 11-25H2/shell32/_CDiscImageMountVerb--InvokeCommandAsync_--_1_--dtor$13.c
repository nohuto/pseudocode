/*
 * XREFs of _CDiscImageMountVerb::InvokeCommandAsync_::_1_::dtor$13 @ 0x18060815D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDiscImageMountVerb::InvokeCommandAsync_::_1_::dtor_13(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)(a2 + 176));
}
