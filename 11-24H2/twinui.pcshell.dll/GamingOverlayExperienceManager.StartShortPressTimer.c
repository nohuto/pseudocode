/*
 * XREFs of ?StartShortPressTimer@GamingOverlayExperienceManager@@AEAAXUwrite_lock_required@wil@@@Z
 * Callers:
 *     ?HandleTrackedButtonChange@GamingOverlayExperienceManager@@AEAAXUwrite_lock_required@wil@@_N_K@Z
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?CreateTimer@ThreadPoolTimer@Threading@System@Windows@winrt@@SA@AEBUTimerElapsedHandler@2345@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 *     ?StopShortPressTimer@GamingOverlayExperienceManager@@AEAAXUwrite_lock_required@wil@@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall GamingOverlayExperienceManager::StartShortPressTimer(__int64 a1)
{
  _DWORD *v2; // rax
  __int64 *v3; // rax
  _DWORD *v4; // [rsp+20h] [rbp-40h] BYREF
  __int64 v5; // [rsp+28h] [rbp-38h] BYREF
  __int64 v6; // [rsp+30h] [rbp-30h] BYREF
  __int128 v7; // [rsp+38h] [rbp-28h]
  __int64 v8; // [rsp+48h] [rbp-18h]
  _DWORD *v9; // [rsp+50h] [rbp-10h]
  int v10; // [rsp+5Ch] [rbp-4h]

  GamingOverlayExperienceManager::StopShortPressTimer(a1);
  v5 = 10000LL * *(_QWORD *)(a1 + 392);
  *(_QWORD *)&v7 = a1;
  *((_QWORD *)&v7 + 1) = GamingOverlayExperienceManager::OnShortPressTimer;
  LODWORD(v8) = 0;
  HIDWORD(v8) = v10;
  v2 = operator new(40LL);
  v9 = v2;
  v2[2] = 1;
  *((_OWORD *)v2 + 1) = v7;
  *((_QWORD *)v2 + 4) = v8;
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)v2 = &winrt::impl::delegate<winrt::Windows::System::Threading::TimerElapsedHandler,_lambda_6c843e279f28a538fde4193809616d7e_>::`vftable';
  v4 = v2;
  v3 = winrt::Windows::System::Threading::ThreadPoolTimer::CreateTimer(&v6, (__int64 *)&v4, &v5);
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)(a1 + 320), (struct IUnknown *)v3);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v6);
  if ( v4 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v4);
  }
  *(_BYTE *)(a1 + 328) = 1;
}
