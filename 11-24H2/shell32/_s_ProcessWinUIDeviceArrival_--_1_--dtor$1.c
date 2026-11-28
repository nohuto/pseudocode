/*
 * XREFs of _s_ProcessWinUIDeviceArrival_::_1_::dtor$1 @ 0x1805EF4EA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall s_ProcessWinUIDeviceArrival_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>::~com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>((CAutoplayDeviceData **)(a2 + 152));
}
