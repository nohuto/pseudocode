/*
 * XREFs of ?CreateInstance@?$produce@UDesktopSnapLayoutManager@factory_implementation@SnapComponent@Shell@Internal@Windows@winrt@@UIDesktopSnapLayoutManagerFactory@34567@@impl@winrt@@UEAAHPEAX0PEAPEAX1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateInstance@UDesktopSnapLayoutManager@SnapComponent@Shell@Internal@Windows@winrt@@AEBUDisplayRegion@WindowManagement@UI@56@@?$composable_factory@UDesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@impl@winrt@@SA?AUDesktopSnapLayoutManager@SnapComponent@Shell@Internal@Windows@2@AEBUIInspectable@Foundation@72@AEAU8972@AEBUDisplayRegion@WindowManagement@UI@72@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::SnapComponent::factory_implementation::DesktopSnapLayoutManager,winrt::Windows::Internal::Shell::SnapComponent::IDesktopSnapLayoutManagerFactory>::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        _QWORD *a5)
{
  _QWORD *v6; // rdi
  _QWORD *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 result; // rax
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF
  __int64 v12; // [rsp+38h] [rbp+10h] BYREF
  __int64 v13; // [rsp+40h] [rbp+18h] BYREF

  v13 = a3;
  v12 = a2;
  v11 = a1;
  if ( a4 )
  {
    *a4 = 0LL;
  }
  v11 = 0LL;
  v6 = a5;
  *a5 = 0LL;
  try
  {
    winrt::impl::composable_factory<winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager>::CreateInstance<winrt::Windows::Internal::Shell::SnapComponent::DesktopSnapLayoutManager,winrt::Windows::UI::WindowManagement::DisplayRegion const &>(
      &a5,
      &v13,
      &v11,
      (struct winrt::Windows::UI::WindowManagement::DisplayRegion *)&v12);
    v7 = a5;
    a5 = 0LL;
    *v6 = v7;
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&a5);
    if ( a4 )
    {
      v8 = v11;
      v9 = 0LL;
      v11 = 0LL;
      *a4 = v8;
    }
    else
    {
      v9 = v11;
    }
    if ( v9 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v11);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v11);
  }
  return result;
}
