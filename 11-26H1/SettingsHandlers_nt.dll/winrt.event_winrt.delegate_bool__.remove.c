/*
 * XREFs of ?remove@?$event@U?$delegate@_N@winrt@@@winrt@@QEAAXUevent_token@2@@Z
 * Callers:
 *     ??$?R_N@?$event@U?$delegate@_N@winrt@@@winrt@@QEAAXAEB_N@Z
 *     ??1LockScreenWidgetPinButton@Personalization@SystemSettings@@UEAA@XZ
 *     ??1LockScreenWidgetRemoveButton@Personalization@SystemSettings@@UEAA@XZ
 * Callees:
 *     ??$exchange@U?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@winrt@@U12@@std@@YA?AU?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@winrt@@AEAU12@$$QEAU12@@Z
 *     ??$make_event_array@U?$delegate@_N@winrt@@@impl@winrt@@YA?AU?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@1@I@Z
 *     ??4?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z
 *     ?get_token@?$event@U?$delegate@_N@winrt@@@winrt@@AEBA?AUevent_token@2@AEBU?$delegate@_N@2@@Z
 *     ?unconditional_release_ref@?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@winrt@@AEAAXXZ
 *     ReleaseSRWLockExclusive_0
 *     WINRT_IMPL_AcquireSRWLockExclusive
 */

// Hidden C++ exception states: #wind=3
void __fastcall winrt::event<winrt::delegate<bool>>::remove(__int64 a1, PVOID a2)
{
  unsigned int *v3; // r12
  unsigned int *v4; // rsi
  RTL_SRWLOCK *v5; // rdi
  __int64 v6; // rcx
  unsigned int *v7; // r8
  unsigned int v8; // r15d
  unsigned int *v9; // rbx
  bool v10; // r13
  unsigned int **v11; // rax
  __int64 v12; // rcx
  unsigned int *v13; // r12
  __int64 *v14; // rdi
  unsigned int **v15; // rax
  unsigned int *v16; // [rsp+20h] [rbp-20h] BYREF
  RTL_SRWLOCK *v17; // [rsp+28h] [rbp-18h]
  PVOID v18; // [rsp+30h] [rbp-10h] BYREF
  unsigned int *v19; // [rsp+80h] [rbp+40h] BYREF
  unsigned int *v20; // [rsp+90h] [rbp+50h] BYREF
  unsigned int *v21; // [rsp+98h] [rbp+58h] BYREF

  v19 = (unsigned int *)a1;
  v3 = (unsigned int *)a1;
  v4 = 0LL;
  v21 = 0LL;
  v5 = (RTL_SRWLOCK *)(a1 + 16);
  v17 = (RTL_SRWLOCK *)(a1 + 16);
  WINRT_IMPL_AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
  v7 = *(unsigned int **)v3;
  if ( !*(_QWORD *)v3 )
  {
    ReleaseSRWLockExclusive_0(v5);
    return;
  }
  v8 = v7[1] - 1;
  v9 = 0LL;
  v20 = 0LL;
  v10 = 0;
  if ( v8 )
  {
    v11 = (unsigned int **)winrt::impl::make_event_array<winrt::delegate<bool>>(&v16, v8);
    winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::operator=(&v20, v11);
    if ( v16 )
    {
      winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::unconditional_release_ref(&v16);
    }
    v9 = v20;
    v12 = *(_QWORD *)v3;
    v13 = (unsigned int *)(*(_QWORD *)v3 + 8LL);
    v16 = (unsigned int *)(v12 + 8 * (*(unsigned int *)(v12 + 4) + 1LL));
    if ( v13 == v16 )
    {
      goto LABEL_19;
    }
    v14 = (__int64 *)(v20 + 2);
    do
    {
      if ( v10 || a2 != *winrt::event<winrt::delegate<bool>>::get_token(v12, &v18, (PVOID *)v13) )
      {
        if ( !v8 )
        {
          break;
        }
        winrt::Windows::Foundation::IUnknown::operator=(v14++, (__int64 *)v13);
        --v8;
      }
      else
      {
        v10 = 1;
      }
      v13 += 2;
    }
    while ( v13 != v16 );
    v5 = v17;
    v3 = v19;
  }
  else
  {
    v10 = *winrt::event<winrt::delegate<bool>>::get_token(v6, (PVOID *)&v19, (PVOID *)v7 + 1) == a2;
  }
  if ( v10 )
  {
    WINRT_IMPL_AcquireSRWLockExclusive((PSRWLOCK)v3 + 1);
    v15 = std::exchange<winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>,winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>>(
            &v19,
            (unsigned int **)v3,
            &v20);
    winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::operator=(&v21, v15);
    if ( v19 )
    {
      winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::unconditional_release_ref(&v19);
    }
    ReleaseSRWLockExclusive_0((PSRWLOCK)v3 + 1);
    v4 = v21;
    v9 = v20;
  }
LABEL_19:
  if ( v9 )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::unconditional_release_ref(&v20);
  }
  ReleaseSRWLockExclusive_0(v5);
  if ( v4 )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::unconditional_release_ref(&v21);
  }
}
