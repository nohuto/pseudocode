/*
 * XREFs of _CAutoPlayParams::Init_::_1_::dtor$7 @ 0x1805EF148
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoPlayParams::Init_::_1_::dtor_7(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>::~com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>((CAutoplayDeviceData **)(a2 + 56));
}
