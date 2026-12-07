/*
 * XREFs of ?SignalIfReady@LightDismissWatcher@@QEAAXXZ
 * Callers:
 *     ?CompleteOperation@UnderlayInstance@@AEAAXXZ
 *     ?OnForegroundChanged@LightDismissWatcher@@AEAAJI@Z
 *     UnderlayInstance::TryDismissAsync$_ResumeCoro$1
 * Callees:
 *     ??$?RUIInspectable@Foundation@Windows@winrt@@$$T@?$event@U?$EventHandler@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@winrt@@QEAAXAEBUIInspectable@Foundation@Windows@1@AEB$$T@Z
 *     ??$as@UIInspectable@Foundation@Windows@winrt@@ULightDismissWatcher@@$0A@@impl@winrt@@YA?AUIInspectable@Foundation@Windows@1@PEAULightDismissWatcher@@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?AddRef@?$root_implements@VGamingFallbackWindow@@UIInspectable@@@impl@winrt@@QEAAIXZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=2
void __fastcall LightDismissWatcher::SignalIfReady(RTL_SRWLOCK *this)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK *v4; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v5; // [rsp+38h] [rbp+10h] BYREF

  wil::AcquireSRWLockExclusive(&v4, this + 11);
  if ( LOBYTE(this[12].Ptr)
    || !BYTE1(this[12].Ptr)
    || BYTE2(this[12].Ptr)
    || !BYTE3(this[12].Ptr)
    || BYTE4(this[12].Ptr) )
  {
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v4);
  }
  else
  {
    BYTE4(this[12].Ptr) = 1;
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v4);
    v5 = this;
    winrt::impl::root_implements<GamingFallbackWindow,IInspectable>::AddRef((__int64)this);
    try
    {
      winrt::impl::as<winrt::Windows::Foundation::IInspectable,LightDismissWatcher,0>(
        &v4,
        (volatile signed __int64 *)this);
      winrt::event<winrt::Windows::Foundation::EventHandler<winrt::Windows::Foundation::IInspectable>>::operator()<winrt::Windows::Foundation::IInspectable,std::nullptr_t>(
        this + 13,
        (__int64 *)&v4);
      if ( v4 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v4);
      }
      winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>::unconditional_release_ref((_QWORD **)&v5);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xE4,
        (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\lightdismisswatcher.cpp",
        v2);
    }
  }
}
