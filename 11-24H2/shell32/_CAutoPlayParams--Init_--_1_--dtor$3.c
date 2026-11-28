/*
 * XREFs of _CAutoPlayParams::Init_::_1_::dtor$3 @ 0x1805EF124
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoPlayParams::Init_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>::~com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>((CAutoplayDeviceData **)(a2 + 72));
}
