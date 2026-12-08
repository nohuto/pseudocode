/*
 * XREFs of ?add_agile@?$event@U?$delegate@_N@winrt@@@winrt@@AEAA?AUevent_token@2@U?$delegate@_N@2@@Z
 * Callers:
 *     ?add@?$event@U?$delegate@_N@winrt@@@winrt@@QEAA?AUevent_token@2@AEBU?$delegate@_N@2@@Z
 * Callees:
 *     ??$exchange@U?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@winrt@@U12@@std@@YA?AU?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@winrt@@AEAU12@$$QEAU12@@Z
 *     ??$make_event_array@U?$delegate@_N@winrt@@@impl@winrt@@YA?AU?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@1@I@Z
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ
 *     ??4?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z
 *     ?get_token@?$event@U?$delegate@_N@winrt@@@winrt@@AEBA?AUevent_token@2@AEBU?$delegate@_N@2@@Z
 *     ?unconditional_release_ref@?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@winrt@@AEAAXXZ
 *     ReleaseSRWLockExclusive_0
 *     WINRT_IMPL_AcquireSRWLockExclusive
 */

// Hidden C++ exception states: #wind=3
unsigned int *__fastcall winrt::event<winrt::delegate<bool>>::add_agile(RTL_SRWLOCK *a1, unsigned int *a2, void *a3)
{
  RTL_SRWLOCK *v5; // rbx
  unsigned int v6; // edx
  char *Ptr; // rsi
  unsigned int *v8; // rdi
  int v9; // r12d
  struct MenuItem *v10; // rsi
  __int64 *v11; // r15
  int i; // r12d
  __int64 v13; // rcx
  PVOID *token; // rax
  unsigned int *v15; // rsi
  unsigned int **v16; // rax
  unsigned int *v18; // [rsp+80h] [rbp+48h] BYREF
  unsigned int *v19; // [rsp+88h] [rbp+50h] BYREF
  PVOID v20; // [rsp+90h] [rbp+58h] BYREF
  unsigned int *v21; // [rsp+98h] [rbp+60h] BYREF

  v20 = a3;
  v19 = a2;
  *(_QWORD *)a2 = 0LL;
  v21 = 0LL;
  v5 = a1 + 2;
  WINRT_IMPL_AcquireSRWLockExclusive(a1 + 2);
  v6 = 1;
  if ( a1->Ptr )
  {
    v6 = *((_DWORD *)a1->Ptr + 1) + 1;
  }
  winrt::impl::make_event_array<winrt::delegate<bool>>(&v18, v6);
  Ptr = (char *)a1->Ptr;
  v8 = v18;
  if ( a1->Ptr )
  {
    v9 = *((_DWORD *)Ptr + 1);
    v10 = (struct MenuItem *)(Ptr + 8);
    if ( v9 )
    {
      winrt::Windows::Foundation::IUnknown::operator=((__int64 *)v18 + 1, v10);
      v11 = (__int64 *)(v8 + 4);
      for ( i = v9 - 1; i; --i )
      {
        winrt::Windows::Foundation::IUnknown::operator=(v11++, ++v10);
      }
    }
  }
  winrt::Windows::Foundation::IUnknown::operator=((__int64 *)&v8[2 * v8[1]], (__int64 *)a3);
  token = winrt::event<winrt::delegate<bool>>::get_token(v13, &v20, (PVOID *)&v8[2 * v8[1]]);
  v15 = v19;
  *(_QWORD *)v19 = *token;
  WINRT_IMPL_AcquireSRWLockExclusive(a1 + 1);
  v16 = std::exchange<winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>,winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>>(
          &v19,
          (unsigned int **)a1,
          &v18);
  winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::operator=(&v21, v16);
  if ( v19 )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::unconditional_release_ref(&v19);
  }
  ReleaseSRWLockExclusive_0(a1 + 1);
  if ( v18 )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::unconditional_release_ref(&v18);
  }
  ReleaseSRWLockExclusive_0(v5);
  if ( v21 )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::unconditional_release_ref(&v21);
  }
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)a3);
  return v15;
}
