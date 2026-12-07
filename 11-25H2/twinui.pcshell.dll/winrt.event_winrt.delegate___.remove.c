/*
 * XREFs of ?remove@?$event@U?$delegate@$$V@winrt@@@winrt@@QEAAXUevent_token@2@@Z
 * Callers:
 *     ??$?R$$V@?$event@U?$delegate@$$V@winrt@@@winrt@@QEAAXXZ
 *     ??1XamlGamingTaskViewHost@@UEAA@XZ
 *     ?StateChanged@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@UEAAXAEBUevent_token@winrt@@@Z
 * Callees:
 *     ??$exchange@U?$com_ptr@U?$event_array@U?$delegate@$$V@winrt@@@impl@winrt@@@winrt@@U12@@std@@YA?AU?$com_ptr@U?$event_array@U?$delegate@$$V@winrt@@@impl@winrt@@@winrt@@AEAU12@$$QEAU12@@Z
 *     ??$make_event_array@U?$delegate@$$V@winrt@@@impl@winrt@@YA?AU?$com_ptr@U?$event_array@U?$delegate@$$V@winrt@@@impl@winrt@@@1@I@Z
 *     ??4?$com_ptr@U?$event_array@U?$delegate@$$V@winrt@@@impl@winrt@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z
 *     ?get_token@?$event@USnapFlyoutInstanceHandler@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@AEBA?AUevent_token@2@AEBUSnapFlyoutInstanceHandler@SnapComponent@Shell@Internal@Windows@2@@Z
 *     ?unconditional_release_ref@?$com_ptr@U?$event_array@U?$delegate@$$V@winrt@@@impl@winrt@@@winrt@@AEAAXXZ
 *     __Platform_AcquireSRWLockExclusive
 *     ReleaseSRWLockExclusive_0
 */

// Hidden C++ exception states: #wind=3
void __fastcall winrt::event<winrt::delegate<>>::remove(__int64 a1, PVOID a2)
{
  unsigned int *v4; // rsi
  RTL_SRWLOCK *v5; // rdi
  __int64 v6; // rcx
  unsigned int *v7; // r8
  unsigned int v8; // r15d
  unsigned int *v9; // rbx
  bool v10; // al
  unsigned int **v11; // rax
  unsigned int *v12; // rcx
  PVOID *v13; // r12
  winrt::Windows::Foundation::IUnknown *v14; // rdi
  unsigned int **v15; // rax
  char v16; // [rsp+20h] [rbp-30h]
  PVOID *v17; // [rsp+28h] [rbp-28h] BYREF
  unsigned int *v18; // [rsp+30h] [rbp-20h] BYREF
  unsigned int *v19; // [rsp+38h] [rbp-18h] BYREF
  PVOID v20[2]; // [rsp+40h] [rbp-10h] BYREF

  v4 = 0LL;
  v19 = 0LL;
  v5 = (RTL_SRWLOCK *)(a1 + 16);
  v20[0] = (PVOID)(a1 + 16);
  _Platform_AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
  v7 = *(unsigned int **)a1;
  if ( !*(_QWORD *)a1 )
  {
    ReleaseSRWLockExclusive_0(v5);
    return;
  }
  v8 = v7[1] - 1;
  v9 = 0LL;
  v18 = 0LL;
  v16 = 0;
  if ( !v8 )
  {
    v10 = *winrt::event<winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstanceHandler>::get_token(
             v6,
             v20,
             (PVOID *)v7 + 1) == a2;
LABEL_16:
    if ( v10 )
    {
      _Platform_AcquireSRWLockExclusive((PSRWLOCK)(a1 + 8));
      v15 = std::exchange<winrt::com_ptr<winrt::impl::event_array<winrt::delegate<>>>,winrt::com_ptr<winrt::impl::event_array<winrt::delegate<>>>>(
              (unsigned int **)&v17,
              (unsigned int **)a1,
              &v18);
      winrt::com_ptr<winrt::impl::event_array<winrt::delegate<>>>::operator=(&v19, v15);
      if ( v17 )
      {
        winrt::com_ptr<winrt::impl::event_array<winrt::delegate<>>>::unconditional_release_ref((unsigned int **)&v17);
      }
      ReleaseSRWLockExclusive_0((PSRWLOCK)(a1 + 8));
      v4 = v19;
      v9 = v18;
    }
    goto LABEL_20;
  }
  v11 = (unsigned int **)winrt::impl::make_event_array<winrt::delegate<>>(&v17, v8);
  winrt::com_ptr<winrt::impl::event_array<winrt::delegate<>>>::operator=(&v18, v11);
  if ( v17 )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::delegate<>>>::unconditional_release_ref((unsigned int **)&v17);
  }
  v9 = v18;
  v12 = *(unsigned int **)a1;
  v13 = (PVOID *)(*(_QWORD *)a1 + 8LL);
  v17 = (PVOID *)(*(_QWORD *)a1 + 8 * (*(unsigned int *)(*(_QWORD *)a1 + 4LL) + 1LL));
  if ( v13 != v17 )
  {
    v10 = 0;
    v14 = (winrt::Windows::Foundation::IUnknown *)(v18 + 2);
    while ( 1 )
    {
      if ( v10 )
      {
        goto LABEL_12;
      }
      if ( a2 != *winrt::event<winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstanceHandler>::get_token(
                    (__int64)v12,
                    v20,
                    v13) )
      {
        break;
      }
      v10 = 1;
      v16 = 1;
LABEL_14:
      if ( ++v13 == v17 )
      {
LABEL_15:
        v5 = (RTL_SRWLOCK *)(a1 + 16);
        goto LABEL_16;
      }
    }
    v10 = v16;
LABEL_12:
    if ( !v8 )
    {
      goto LABEL_15;
    }
    winrt::Windows::Foundation::IUnknown::operator=(v14, (winrt::Windows::Foundation::IUnknown *)v13);
    v14 = (winrt::Windows::Foundation::IUnknown *)((char *)v14 + 8);
    --v8;
    v10 = v16;
    goto LABEL_14;
  }
LABEL_20:
  if ( v9 )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::delegate<>>>::unconditional_release_ref(&v18);
  }
  ReleaseSRWLockExclusive_0(v5);
  if ( v4 )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::delegate<>>>::unconditional_release_ref(&v19);
  }
}
