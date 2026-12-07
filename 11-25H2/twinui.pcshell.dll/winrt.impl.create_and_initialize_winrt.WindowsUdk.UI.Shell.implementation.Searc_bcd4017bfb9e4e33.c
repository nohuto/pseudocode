/*
 * XREFs of ??$create_and_initialize@USearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@AEBUhstring@6@AEAW4SearchAppActivationMode@3456@AEAURect@Foundation@Windows@6@AEAUDeferralCompletedHandler@Foundation@Windows@6@AEA_NAEAU76@AEAUSearchAppHost@3456@@impl@winrt@@YAPEAUSearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@1@AEBUhstring@1@AEAW4SearchAppActivationMode@4561@AEAURect@Foundation@Windows@1@AEAUDeferralCompletedHandler@Foundation@Windows@1@AEA_NAEAU71@AEAUSearchAppHost@4561@@Z
 * Callers:
 *     ?ActivateAppAsync@UndockedSearchAppExperienceManager@@AEAAX_NW4ShellExperienceViewFocusOptions@Experience@Shell@Internal@Windows@@AEBUhstring@winrt@@W4SearchAppActivationMode@4UI@WindowsUdk@8@PEBG@Z
 * Callees:
 *     ??0?$IReference@URect@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@QEAA@AEBURect@123@@Z
 *     ??0SearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@QEAA@AEBUhstring@5@AEBW4SearchAppActivationMode@2345@AEBU?$IReference@URect@Foundation@Windows@winrt@@@Foundation@Windows@5@AEBUDeferralCompletedHandler@9Windows@5@_N0AEBUSearchAppHost@2345@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=3
__int64 (__fastcall **__fastcall winrt::impl::create_and_initialize<winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs,winrt::hstring const &,enum winrt::WindowsUdk::UI::Shell::SearchAppActivationMode &,winrt::Windows::Foundation::Rect &,winrt::Windows::Foundation::DeferralCompletedHandler &,bool &,winrt::hstring &,winrt::WindowsUdk::UI::Shell::SearchAppHost &>(
        __int64 a1,
        _DWORD *a2,
        __int128 *a3,
        _QWORD *a4,
        char *a5,
        struct winrt::hstring *a6,
        _QWORD *a7))(__int64 a1, __int64 *a2, __int64 *a3)
{
  __int64 (__fastcall **v11)(__int64, __int64 *, __int64 *); // r15
  char v12; // bl
  __int64 (__fastcall **v14[3])(__int64, __int64 *, __int64 *); // [rsp+48h] [rbp-30h] BYREF

  v11 = (__int64 (__fastcall **)(__int64, __int64 *, __int64 *))operator new(168LL);
  v14[1] = v11;
  v12 = *a5;
  winrt::Windows::Foundation::IReference<winrt::Windows::Foundation::Rect>::IReference<winrt::Windows::Foundation::Rect>(
    v14,
    a3);
  winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs::SearchAppActivatedEventArgs(
    (__int64)v11,
    a1,
    a2,
    v14,
    a4,
    v12,
    a6,
    a7);
  *v11 = (__int64 (__fastcall *)(__int64, __int64 *, __int64 *))&winrt::impl::heap_implements<winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs>::`vftable';
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v14);
  return v11;
}
