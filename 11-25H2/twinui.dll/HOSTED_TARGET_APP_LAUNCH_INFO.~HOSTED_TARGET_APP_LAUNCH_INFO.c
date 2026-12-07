/*
 * XREFs of ??1HOSTED_TARGET_APP_LAUNCH_INFO@@QEAA@XZ
 * Callers:
 *     ??1CDataTransferBrokerCallbacks@@EEAA@XZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=2
void __fastcall HOSTED_TARGET_APP_LAUNCH_INFO::~HOSTED_TARGET_APP_LAUNCH_INFO(HOSTED_TARGET_APP_LAUNCH_INFO *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
}
