/*
 * XREFs of ?Release@registry_watcher_state@details@wil@@QEAAXXZ
 * Callers:
 *     ??1?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?RegisterForHotKeyHandling@CScreenClippingExperienceManager@@AEAAJXZ
 *     ?RegisterForTransparencyChange@AcrylicPolicyManager@@AEAAJXZ
 *     ?RegisterGameBarRegistryChangedEvent@GamingOverlayExperienceManager@@AEAAXXZ
 *     ?RegisterRegistryWatchers@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUregistry_watcher_state@23@@Z
 *     ?StartMonitor@StartupAppMonitor@@QEAAXXZ
 *     ?unsubscribe_from_services@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 *     _dynamic_atexit_destructor_for__winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::s_configRegistryWatcherHkcu__
 *     _dynamic_atexit_destructor_for__winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::s_configRegistryWatcherHklm__
 * Callees:
 *     ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z
 */

void __fastcall wil::details::registry_watcher_state::Release(wil::details::registry_watcher_state *this)
{
  RTL_SRWLOCK *v1; // rbx
  DWORD LastError; // edi

  v1 = (RTL_SRWLOCK *)((char *)this + 152);
  AcquireSRWLockExclusive((PSRWLOCK)this + 19);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 37, 0xFFFFFFFF) == 1 )
  {
    if ( v1 )
    {
      LastError = GetLastError();
      ReleaseSRWLockExclusive(v1);
      SetLastError(LastError);
    }
    if ( this )
    {
      wil::details::registry_watcher_state::`scalar deleting destructor'(this);
    }
  }
  else if ( v1 )
  {
    ReleaseSRWLockExclusive(v1);
  }
}
