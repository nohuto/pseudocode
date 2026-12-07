/*
 * XREFs of _lambda_2cc0e693be6ac7cae32d359bf2f130e5_::__lambda_2cc0e693be6ac7cae32d359bf2f130e5_
 * Callers:
 *     ?OnChromeOffsetsChanged@TouchKeyboardExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2cc0e693be6ac7cae32d359bf2f130e5___::_CTaskWrapper__lambda_2cc0e693be6ac7cae32d359bf2f130e5___
 * Callees:
 *     ??1OnApplicationChromeOffsetsChanged@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall lambda_2cc0e693be6ac7cae32d359bf2f130e5_::__lambda_2cc0e693be6ac7cae32d359bf2f130e5_(__int64 *a1)
{
  TouchKeyboardExperienceTelemetryLogger::OnApplicationChromeOffsetsChanged::~OnApplicationChromeOffsetsChanged((TouchKeyboardExperienceTelemetryLogger::OnApplicationChromeOffsetsChanged *)(a1 + 3));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
