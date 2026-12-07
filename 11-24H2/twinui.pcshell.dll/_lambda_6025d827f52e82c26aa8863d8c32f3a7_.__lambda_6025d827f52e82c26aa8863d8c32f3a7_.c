/*
 * XREFs of _lambda_6025d827f52e82c26aa8863d8c32f3a7_::__lambda_6025d827f52e82c26aa8863d8c32f3a7_
 * Callers:
 *     ?PreloadInputApp@InputAppLifecycleController@KeyboardHosting@@QEAAXXZ
 *     ?PreloadInputApp@TouchKeyboardExperienceManager@@QEAAXXZ
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6025d827f52e82c26aa8863d8c32f3a7___::_CTaskWrapper__lambda_6025d827f52e82c26aa8863d8c32f3a7___
 * Callees:
 *     ??1OnPreloadInputAppActivity@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall lambda_6025d827f52e82c26aa8863d8c32f3a7_::__lambda_6025d827f52e82c26aa8863d8c32f3a7_(__int64 *a1)
{
  TouchKeyboardExperienceTelemetryLogger::OnPreloadInputAppActivity::~OnPreloadInputAppActivity((TouchKeyboardExperienceTelemetryLogger::OnPreloadInputAppActivity *)(a1 + 2));
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
