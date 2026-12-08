/*
 * XREFs of ?add_agile@?$event@U?$delegate@$$V@winrt@@@winrt@@AEAA?AUevent_token@2@U?$delegate@$$V@2@@Z
 * Callers:
 *     ?add@?$event@U?$delegate@$$V@winrt@@@winrt@@QEAA?AUevent_token@2@AEBU?$delegate@$$V@2@@Z
 * Callees:
 *     ??$exchange@U?$com_ptr@U?$event_array@U?$delegate@$$V@winrt@@@impl@winrt@@@winrt@@U12@@std@@YA?AU?$com_ptr@U?$event_array@U?$delegate@$$V@winrt@@@impl@winrt@@@winrt@@AEAU12@$$QEAU12@@Z
 *     ??$make_event_array@U?$delegate@$$V@winrt@@@impl@winrt@@YA?AU?$com_ptr@U?$event_array@U?$delegate@$$V@winrt@@@impl@winrt@@@1@I@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4?$com_ptr@U?$event_array@U?$delegate@$$V@winrt@@@impl@winrt@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?get_token@?$event@USnapFlyoutInstanceHandler@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@AEBA?AUevent_token@2@AEBUSnapFlyoutInstanceHandler@SnapComponent@Shell@Internal@Windows@2@@Z
 *     ?unconditional_release_ref@?$com_ptr@U?$event_array@U?$delegate@$$V@winrt@@@impl@winrt@@@winrt@@AEAAXXZ
 *     __Platform_AcquireSRWLockExclusive
 *     __security_check_cookie
 *     ReleaseSRWLockExclusive_0
 */

// Hidden C++ exception states: #wind=3
unsigned int *__fastcall winrt::event<winrt::delegate<>>::add_agile(RTL_SRWLOCK *a1, unsigned int *a2, void *a3)
{
  RTL_SRWLOCK *v5; // rbx
  unsigned int v6; // edx
  _DWORD *Ptr; // rsi
  unsigned int *v8; // rdi
  int v9; // r13d
  winrt::Windows::Foundation::IUnknown *v10; // rsi
  winrt::Windows::Foundation::IUnknown *v11; // r12
  int i; // r13d
  __int64 v13; // rcx
  PVOID *token; // rax
  unsigned int *v15; // rsi
  unsigned int **v16; // rax
  unsigned int *v18; // [rsp+20h] [rbp-30h] BYREF
  unsigned int *v19; // [rsp+28h] [rbp-28h] BYREF
  unsigned int *v20; // [rsp+30h] [rbp-20h] BYREF
  PVOID v21[2]; // [rsp+38h] [rbp-18h] BYREF

  v19 = a2;
  v21[1] = a3;
  *(_QWORD *)a2 = 0LL;
  v20 = 0LL;
  v5 = a1 + 2;
  v21[0] = &a1[2];
  _Platform_AcquireSRWLockExclusive(a1 + 2);
  v6 = 1;
  if ( a1->Ptr )
  {
    v6 = *((_DWORD *)a1->Ptr + 1) + 1;
  }
  winrt::impl::make_event_array<winrt::delegate<>>(&v18, v6);
  Ptr = a1->Ptr;
  v8 = v18;
  if ( a1->Ptr )
  {
    v9 = Ptr[1];
    v10 = (winrt::Windows::Foundation::IUnknown *)(Ptr + 2);
    if ( v9 )
    {
      winrt::Windows::Foundation::IUnknown::operator=((winrt::Windows::Foundation::IUnknown *)(v18 + 2), v10);
      v11 = (winrt::Windows::Foundation::IUnknown *)(v8 + 4);
      for ( i = v9 - 1; i; --i )
      {
        v10 = (winrt::Windows::Foundation::IUnknown *)((char *)v10 + 8);
        winrt::Windows::Foundation::IUnknown::operator=(v11, v10);
        v11 = (winrt::Windows::Foundation::IUnknown *)((char *)v11 + 8);
      }
    }
  }
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)&v8[2 * v8[1]], (struct IUnknown *)a3);
  token = winrt::event<winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstanceHandler>::get_token(
            v13,
            v21,
            (PVOID *)&v8[2 * v8[1]]);
  v15 = v19;
  *(_QWORD *)v19 = *token;
  _Platform_AcquireSRWLockExclusive(a1 + 1);
  v16 = std::exchange<winrt::com_ptr<winrt::impl::event_array<winrt::delegate<>>>,winrt::com_ptr<winrt::impl::event_array<winrt::delegate<>>>>(
          &v19,
          (unsigned int **)a1,
          &v18);
  winrt::com_ptr<winrt::impl::event_array<winrt::delegate<>>>::operator=(&v20, v16);
  if ( v19 )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::delegate<>>>::unconditional_release_ref(&v19);
  }
  ReleaseSRWLockExclusive_0(a1 + 1);
  if ( v18 )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::delegate<>>>::unconditional_release_ref(&v18);
  }
  ReleaseSRWLockExclusive_0(v5);
  if ( v20 )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::delegate<>>>::unconditional_release_ref(&v20);
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)a3);
  return v15;
}
