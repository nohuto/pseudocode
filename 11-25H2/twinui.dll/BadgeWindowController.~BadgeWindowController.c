/*
 * XREFs of ??1BadgeWindowController@@UEAA@XZ
 * Callers:
 *     ??_EBadgeWindowController@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$locked_struct@UThreadSafeData@CSplashScreenTimer@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ
 *     ??1EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall BadgeWindowController::~BadgeWindowController(BadgeWindowController *this)
{
  wil::locked_struct<CSplashScreenTimer::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~locked_struct<CSplashScreenTimer::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((BadgeWindowController *)((char *)this + 400));
  EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::~EnterpriseChromeEDPGlyphDrag((volatile signed __int32 **)this + 8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  *((_DWORD *)this + 5) = -1073741823;
}
