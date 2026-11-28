/*
 * XREFs of ?remove@?$event@U?$delegate@_N@winrt@@@winrt@@QEAAXUevent_token@2@@Z @ 0x180172764
 * Callers:
 *     ??$?R_N@?$event@U?$delegate@_N@winrt@@@winrt@@QEAAXAEB_N@Z @ 0x18014A5F4 (--$-R_N@-$event@U-$delegate@_N@winrt@@@winrt@@QEAAXAEB_N@Z.c)
 *     ??1LockScreenWidgetPinButton@Personalization@SystemSettings@@UEAA@XZ @ 0x180155E5C (--1LockScreenWidgetPinButton@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1LockScreenWidgetRemoveButton@Personalization@SystemSettings@@UEAA@XZ @ 0x180155F50 (--1LockScreenWidgetRemoveButton@Personalization@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     WINRT_IMPL_AcquireSRWLockExclusive @ 0x18000DD21 (WINRT_IMPL_AcquireSRWLockExclusive.c)
 *     ReleaseSRWLockExclusive_0 @ 0x18000DDDC (ReleaseSRWLockExclusive_0.c)
 *     ??$exchange@U?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@winrt@@U12@@std@@YA?AU?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@winrt@@AEAU12@$$QEAU12@@Z @ 0x18014EDA0 (--$exchange@U-$com_ptr@U-$event_array@U-$delegate@_N@winrt@@@impl@winrt@@@winrt@@U12@@std@@YA-AU.c)
 *     ??$make_event_array@U?$delegate@_N@winrt@@@impl@winrt@@YA?AU?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@1@I@Z @ 0x18014F660 (--$make_event_array@U-$delegate@_N@winrt@@@impl@winrt@@YA-AU-$com_ptr@U-$event_array@U-$delegate.c)
 *     ??4?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@winrt@@QEAAAEAU01@$$QEAU01@@Z @ 0x180156698 (--4-$com_ptr@U-$event_array@U-$delegate@_N@winrt@@@impl@winrt@@@winrt@@QEAAAEAU01@$$QEAU01@@Z.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z @ 0x1801568DC (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?get_token@?$event@U?$delegate@_N@winrt@@@winrt@@AEBA?AUevent_token@2@AEBU?$delegate@_N@2@@Z @ 0x180172188 (-get_token@-$event@U-$delegate@_N@winrt@@@winrt@@AEBA-AUevent_token@2@AEBU-$delegate@_N@2@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@winrt@@AEAAXXZ @ 0x180173450 (-unconditional_release_ref@-$com_ptr@U-$event_array@U-$delegate@_N@winrt@@@impl@winrt@@@winrt@@A.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall winrt::event<winrt::delegate<bool>>::remove(RTL_SRWLOCK *a1, PVOID a2)
{
  RTL_SRWLOCK *v3; // r12
  __int64 v4; // rsi
  RTL_SRWLOCK *v5; // rdi
  __int64 v6; // rcx
  __int64 Ptr; // r8
  unsigned int v8; // r15d
  __int64 v9; // rbx
  bool v10; // r13
  __int64 *v11; // rax
  __int64 v12; // rcx
  __int64 *v13; // r12
  __int64 *v14; // rdi
  __int64 *v15; // rax
  __int64 *v16; // [rsp+20h] [rbp-20h] BYREF
  RTL_SRWLOCK *v17; // [rsp+28h] [rbp-18h]
  PVOID v18; // [rsp+30h] [rbp-10h] BYREF
  RTL_SRWLOCK *v19; // [rsp+80h] [rbp+40h] BYREF
  __int64 v20; // [rsp+90h] [rbp+50h] BYREF
  __int64 v21; // [rsp+98h] [rbp+58h] BYREF

  v19 = a1;
  v3 = a1;
  v4 = 0LL;
  v21 = 0LL;
  v5 = a1 + 2;
  v17 = a1 + 2;
  WINRT_IMPL_AcquireSRWLockExclusive(a1 + 2);
  Ptr = (__int64)v3->Ptr;
  if ( !v3->Ptr )
  {
    ReleaseSRWLockExclusive_0(v5);
    return;
  }
  v8 = *(_DWORD *)(Ptr + 4) - 1;
  v9 = 0LL;
  v20 = 0LL;
  v10 = 0;
  if ( v8 )
  {
    v11 = winrt::impl::make_event_array<winrt::delegate<bool>>(&v16, v8);
    winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::operator=(&v20, v11);
    if ( v16 )
      winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::unconditional_release_ref(&v16);
    v9 = v20;
    v12 = (__int64)v3->Ptr;
    v13 = (__int64 *)((char *)v3->Ptr + 8);
    v16 = (__int64 *)(v12 + 8 * (*(unsigned int *)(v12 + 4) + 1LL));
    if ( v13 == v16 )
      goto LABEL_19;
    v14 = (__int64 *)(v20 + 8);
    do
    {
      if ( v10 || a2 != *winrt::event<winrt::delegate<bool>>::get_token(v12, &v18, (PVOID *)v13) )
      {
        if ( !v8 )
          break;
        winrt::Windows::Foundation::IUnknown::operator=(v14++, v13);
        --v8;
      }
      else
      {
        v10 = 1;
      }
      ++v13;
    }
    while ( v13 != v16 );
    v5 = v17;
    v3 = v19;
  }
  else
  {
    v10 = *winrt::event<winrt::delegate<bool>>::get_token(v6, (PVOID *)&v19, (PVOID *)(Ptr + 8)) == a2;
  }
  if ( v10 )
  {
    WINRT_IMPL_AcquireSRWLockExclusive(v3 + 1);
    v15 = std::exchange<winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>,winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>>(
            &v19,
            (__int64 *)v3,
            (__int64)&v20);
    winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::operator=(&v21, v15);
    if ( v19 )
      winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::unconditional_release_ref(&v19);
    ReleaseSRWLockExclusive_0(v3 + 1);
    v4 = v21;
    v9 = v20;
  }
LABEL_19:
  if ( v9 )
    winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::unconditional_release_ref(&v20);
  ReleaseSRWLockExclusive_0(v5);
  if ( v4 )
    winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::unconditional_release_ref(&v21);
}
