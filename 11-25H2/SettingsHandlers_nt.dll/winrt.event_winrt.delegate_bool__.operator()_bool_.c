/*
 * XREFs of ??$?R_N@?$event@U?$delegate@_N@winrt@@@winrt@@QEAAXAEB_N@Z
 * Callers:
 *     ?IsPreplacedWidget@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAX_N@Z
 *     ?IsRecommendedWidget@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAX_N@Z
 * Callees:
 *     ??$invoke@U?$delegate@_N@winrt@@_N@impl@winrt@@YA_NAEBU?$delegate@_N@1@AEB_N@Z
 *     ?get_token@?$event@U?$delegate@_N@winrt@@@winrt@@AEBA?AUevent_token@2@AEBU?$delegate@_N@2@@Z
 *     ?remove@?$event@U?$delegate@_N@winrt@@@winrt@@QEAAXUevent_token@2@@Z
 *     ?unconditional_release_ref@?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@winrt@@AEAAXXZ
 *     ReleaseSRWLockExclusive_0
 *     WINRT_IMPL_AcquireSRWLockExclusive
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::event<winrt::delegate<bool>>::operator()<bool>(RTL_SRWLOCK *a1, __int64 a2)
{
  unsigned int *v4; // rbx
  unsigned int *Ptr; // rax
  unsigned int *v6; // rsi
  PVOID *v7; // rbp
  PVOID *i; // rdi
  __int64 v9; // rcx
  PVOID *token; // rax
  unsigned int *v11; // [rsp+50h] [rbp+8h] BYREF
  PVOID v12; // [rsp+60h] [rbp+18h] BYREF

  v4 = 0LL;
  v11 = 0LL;
  WINRT_IMPL_AcquireSRWLockExclusive(a1 + 1);
  Ptr = (unsigned int *)a1->Ptr;
  v6 = 0LL;
  if ( a1->Ptr )
  {
    v11 = (unsigned int *)a1->Ptr;
    _InterlockedIncrement((volatile signed __int32 *)Ptr);
    v6 = Ptr;
    v4 = v11;
  }
  ReleaseSRWLockExclusive_0(a1 + 1);
  if ( v6 )
  {
    v7 = (PVOID *)&v6[2 * v6[1] + 2];
    for ( i = (PVOID *)(v6 + 2); i != v7; ++i )
    {
      if ( !winrt::impl::invoke<winrt::delegate<bool>,bool>((__int64 *)i, a2) )
      {
        token = winrt::event<winrt::delegate<bool>>::get_token(v9, &v12, i);
        winrt::event<winrt::delegate<bool>>::remove((__int64)a1, *token);
      }
    }
  }
  if ( v4 )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::unconditional_release_ref(&v11);
  }
}
