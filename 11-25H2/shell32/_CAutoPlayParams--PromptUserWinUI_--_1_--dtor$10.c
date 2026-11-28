/*
 * XREFs of _CAutoPlayParams::PromptUserWinUI_::_1_::dtor$10 @ 0x1806060A1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoPlayParams::PromptUserWinUI_::_1_::dtor_10(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>::~com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>((CAutoplayDeviceData **)(a2 + 200));
}
