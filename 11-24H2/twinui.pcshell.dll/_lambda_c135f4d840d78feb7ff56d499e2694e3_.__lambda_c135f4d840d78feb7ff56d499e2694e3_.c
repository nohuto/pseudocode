/*
 * XREFs of _lambda_c135f4d840d78feb7ff56d499e2694e3_::__lambda_c135f4d840d78feb7ff56d499e2694e3_
 * Callers:
 *     ?OnInputAppRequestedResize@TextUIController@KeyboardHosting@@QEAAJIUtagRECT@@@Z
 *     ?OnInputAppRequestedResize@TouchKeyboardExperienceManager@@AEAAJIUtagRECT@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c135f4d840d78feb7ff56d499e2694e3___::_CTaskWrapper__lambda_c135f4d840d78feb7ff56d499e2694e3___
 * Callees:
 *     ??1OnInputAppRequestedResizeActivity_Queued@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall lambda_c135f4d840d78feb7ff56d499e2694e3_::__lambda_c135f4d840d78feb7ff56d499e2694e3_(__int64 a1)
{
  TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedResizeActivity_Queued::~OnInputAppRequestedResizeActivity_Queued((TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedResizeActivity_Queued *)(a1 + 40));
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 24));
}
