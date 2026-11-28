/*
 * XREFs of ??$?R_N@?$event@U?$delegate@_N@winrt@@@winrt@@QEAAXAEB_N@Z @ 0x18014A5F4
 * Callers:
 *     ?IsPreplacedWidget@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAX_N@Z @ 0x180165D74 (-IsPreplacedWidget@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAX_N@Z.c)
 *     ?IsRecommendedWidget@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAX_N@Z @ 0x180165E28 (-IsRecommendedWidget@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAX_N@Z.c)
 * Callees:
 *     WINRT_IMPL_AcquireSRWLockExclusive @ 0x18000DD21 (WINRT_IMPL_AcquireSRWLockExclusive.c)
 *     ReleaseSRWLockExclusive_0 @ 0x18000DDDC (ReleaseSRWLockExclusive_0.c)
 *     ??$invoke@U?$delegate@_N@winrt@@_N@impl@winrt@@YA_NAEBU?$delegate@_N@1@AEB_N@Z @ 0x18014F0CC (--$invoke@U-$delegate@_N@winrt@@_N@impl@winrt@@YA_NAEBU-$delegate@_N@1@AEB_N@Z.c)
 *     ?get_token@?$event@U?$delegate@_N@winrt@@@winrt@@AEBA?AUevent_token@2@AEBU?$delegate@_N@2@@Z @ 0x180172188 (-get_token@-$event@U-$delegate@_N@winrt@@@winrt@@AEBA-AUevent_token@2@AEBU-$delegate@_N@2@@Z.c)
 *     ?remove@?$event@U?$delegate@_N@winrt@@@winrt@@QEAAXUevent_token@2@@Z @ 0x180172764 (-remove@-$event@U-$delegate@_N@winrt@@@winrt@@QEAAXUevent_token@2@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@winrt@@AEAAXXZ @ 0x180173450 (-unconditional_release_ref@-$com_ptr@U-$event_array@U-$delegate@_N@winrt@@@impl@winrt@@@winrt@@A.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::event<winrt::delegate<bool>>::operator()<bool>(__int64 a1, __int64 a2)
{
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v5; // rax
  volatile signed __int32 *v6; // rsi
  volatile signed __int32 *v7; // rbp
  volatile signed __int32 *i; // rdi
  __int64 v9; // rcx
  _QWORD *token; // rax
  volatile signed __int32 *v11; // [rsp+50h] [rbp+8h] BYREF
  char v12; // [rsp+60h] [rbp+18h] BYREF

  v4 = 0LL;
  v11 = 0LL;
  WINRT_IMPL_AcquireSRWLockExclusive((PSRWLOCK)(a1 + 8));
  v5 = *(volatile signed __int32 **)a1;
  v6 = 0LL;
  if ( *(_QWORD *)a1 )
  {
    v4 = *(volatile signed __int32 **)a1;
    v11 = *(volatile signed __int32 **)a1;
    _InterlockedIncrement(v5);
    v6 = v5;
  }
  ReleaseSRWLockExclusive_0((PSRWLOCK)(a1 + 8));
  if ( v6 )
  {
    v7 = &v6[2 * *((unsigned int *)v6 + 1) + 2];
    for ( i = v6 + 2; i != v7; i += 2 )
    {
      if ( !(unsigned __int8)winrt::impl::invoke<winrt::delegate<bool>,bool>(i, a2) )
      {
        token = (_QWORD *)winrt::event<winrt::delegate<bool>>::get_token(v9, &v12, i);
        winrt::event<winrt::delegate<bool>>::remove(a1, *token);
      }
    }
  }
  if ( v4 )
    winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::unconditional_release_ref(&v11);
}
