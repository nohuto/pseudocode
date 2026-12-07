/*
 * XREFs of _lambda_d8c63b3574e0f4e971791c6ccb782387_::__lambda_d8c63b3574e0f4e971791c6ccb782387_
 * Callers:
 *     ?ActivateSearch@UndockedSearchAppExperienceManager@@AEAAXAEBUSearchAppActivatedEventArgs@Shell@UI@WindowsUdk@winrt@@_N@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d8c63b3574e0f4e971791c6ccb782387___::_CTaskWrapper__lambda_d8c63b3574e0f4e971791c6ccb782387___
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall lambda_d8c63b3574e0f4e971791c6ccb782387_::__lambda_d8c63b3574e0f4e971791c6ccb782387_(__int64 a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 16));
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 8));
}
