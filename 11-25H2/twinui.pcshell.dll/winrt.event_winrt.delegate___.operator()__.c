/*
 * XREFs of ??$?R$$V@?$event@U?$delegate@$$V@winrt@@@winrt@@QEAAXXZ
 * Callers:
 *     ?RaiseStateChanged@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@AEAAXXZ
 *     _UnderlayInstance::TryShowAsync$_ResumeCoro$1_::_1_::catch$115
 *     _UnderlayInstance::TryShowAsync$_ResumeCoro$1_::_1_::catch$116
 *     UnderlayInstance::HandleLightDismissAsync$_ResumeCoro$1
 *     UnderlayInstance::TryDismissAsync$_ResumeCoro$1
 *     UnderlayInstance::TryShowAsync$_ResumeCoro$1
 *     xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::InitializeAsync$_ResumeCoro$1
 *     xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::RunInitializationWaveAsync$_ResumeCoro$1
 *     xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::ShutdownAsync$_ResumeCoro$1
 * Callees:
 *     ??$invoke@U?$delegate@$$V@winrt@@$$V@impl@winrt@@YA_NAEBU?$delegate@$$V@1@@Z
 *     ?get_token@?$event@USnapFlyoutInstanceHandler@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@AEBA?AUevent_token@2@AEBUSnapFlyoutInstanceHandler@SnapComponent@Shell@Internal@Windows@2@@Z
 *     ?remove@?$event@U?$delegate@$$V@winrt@@@winrt@@QEAAXUevent_token@2@@Z
 *     ?unconditional_release_ref@?$com_ptr@U?$event_array@U?$delegate@$$V@winrt@@@impl@winrt@@@winrt@@AEAAXXZ
 *     __Platform_AcquireSRWLockExclusive
 *     __security_check_cookie
 *     ReleaseSRWLockExclusive_0
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::event<winrt::delegate<>>::operator()<>(RTL_SRWLOCK *a1)
{
  unsigned int *v2; // rbx
  unsigned int *Ptr; // rax
  unsigned int *v4; // rsi
  PVOID *v5; // rbp
  PVOID *i; // rdi
  __int64 v7; // rcx
  PVOID *token; // rax
  unsigned int *v9; // [rsp+20h] [rbp-28h] BYREF
  PVOID v10; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0LL;
  v9 = 0LL;
  _Platform_AcquireSRWLockExclusive(a1 + 1);
  Ptr = (unsigned int *)a1->Ptr;
  v4 = 0LL;
  if ( a1->Ptr )
  {
    v9 = (unsigned int *)a1->Ptr;
    _InterlockedIncrement((volatile signed __int32 *)Ptr);
    v4 = Ptr;
    v2 = v9;
  }
  ReleaseSRWLockExclusive_0(a1 + 1);
  if ( v4 )
  {
    v5 = (PVOID *)&v4[2 * v4[1] + 2];
    for ( i = (PVOID *)(v4 + 2); i != v5; ++i )
    {
      if ( !winrt::impl::invoke<winrt::delegate<>,>((__int64 *)i) )
      {
        token = winrt::event<winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstanceHandler>::get_token(
                  v7,
                  &v10,
                  i);
        winrt::event<winrt::delegate<>>::remove((__int64)a1, *token);
      }
    }
  }
  if ( v2 )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::delegate<>>>::unconditional_release_ref(&v9);
  }
}
