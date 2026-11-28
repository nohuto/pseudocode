/*
 * XREFs of _CompositionDevice::CompositionDevice_::_1_::dtor$0 @ 0x180602BB7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CompositionDevice::CompositionDevice_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)(*(_QWORD *)(a2 + 48) + 16LL));
}
