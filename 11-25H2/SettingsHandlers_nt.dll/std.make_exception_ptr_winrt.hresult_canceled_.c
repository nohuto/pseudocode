/*
 * XREFs of ??$make_exception_ptr@Uhresult_canceled@winrt@@@std@@YA?AVexception_ptr@0@Uhresult_canceled@winrt@@@Z
 * Callers:
 *     ?Cancel@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVLockScreenWidgetSetting@Personalization@SystemSettings@@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@4@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEAAXXZ
 * Callees:
 *     ??1hresult_error@winrt@@QEAA@XZ
 *     ?_Copy_exception@exception_ptr@std@@SA?AV12@PEAXPEBX@Z
 */

_QWORD *__fastcall std::make_exception_ptr<winrt::hresult_canceled>(_QWORD *a1, OLECHAR **a2)
{
  std::exception_ptr::_Copy_exception(a1, (__int64)a2, (__int64)&TI2_AUhresult_canceled_winrt__);
  winrt::hresult_error::~hresult_error(a2);
  return a1;
}
