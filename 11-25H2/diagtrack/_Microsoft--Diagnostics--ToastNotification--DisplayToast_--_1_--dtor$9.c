/*
 * XREFs of _Microsoft::Diagnostics::ToastNotification::DisplayToast_::_1_::dtor$9 @ 0x18036D958
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::ToastNotification::DisplayToast_::_1_::dtor_9(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)(a2 + 152));
}
