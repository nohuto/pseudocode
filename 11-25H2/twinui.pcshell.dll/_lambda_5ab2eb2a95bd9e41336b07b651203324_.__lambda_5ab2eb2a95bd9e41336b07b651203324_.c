/*
 * XREFs of _lambda_5ab2eb2a95bd9e41336b07b651203324_::__lambda_5ab2eb2a95bd9e41336b07b651203324_
 * Callers:
 *     ?OnCommand@TouchKeyboardExperienceManager@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@K@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5ab2eb2a95bd9e41336b07b651203324___::_CTaskWrapper__lambda_5ab2eb2a95bd9e41336b07b651203324___
 * Callees:
 *     ??1OnApplicationFrameCommand@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall lambda_5ab2eb2a95bd9e41336b07b651203324_::__lambda_5ab2eb2a95bd9e41336b07b651203324_(__int64 *a1)
{
  TouchKeyboardExperienceTelemetryLogger::OnApplicationFrameCommand::~OnApplicationFrameCommand((TouchKeyboardExperienceTelemetryLogger::OnApplicationFrameCommand *)(a1 + 5));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 3);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
