/*
 * XREFs of ?add_agile@?$event@U?$delegate@_N@winrt@@@winrt@@AEAA?AUevent_token@2@U?$delegate@_N@2@@Z @ 0x1801CA4F8
 * Callers:
 *     ?add@?$event@U?$delegate@_N@winrt@@@winrt@@QEAA?AUevent_token@2@AEBU?$delegate@_N@2@@Z @ 0x1801CA4B0 (-add@-$event@U-$delegate@_N@winrt@@@winrt@@QEAA-AUevent_token@2@AEBU-$delegate@_N@2@@Z.c)
 * Callees:
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800403F0 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18004E748 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 *     WINRT_IMPL_AcquireSRWLockExclusive @ 0x18005EA06 (WINRT_IMPL_AcquireSRWLockExclusive.c)
 *     ReleaseSRWLockExclusive_0 @ 0x18005EAB5 (ReleaseSRWLockExclusive_0.c)
 *     ??$exchange@U?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@winrt@@U12@@std@@YA?AU?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@winrt@@AEAU12@$$QEAU12@@Z @ 0x1801A5554 (--$exchange@U-$com_ptr@U-$event_array@U-$delegate@_N@winrt@@@impl@winrt@@@winrt@@U12@@std@@YA-AU.c)
 *     ??$make_event_array@U?$delegate@_N@winrt@@@impl@winrt@@YA?AU?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@1@I@Z @ 0x1801A5BE8 (--$make_event_array@U-$delegate@_N@winrt@@@impl@winrt@@YA-AU-$com_ptr@U-$event_array@U-$delegate.c)
 *     ??4?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@winrt@@QEAAAEAU01@$$QEAU01@@Z @ 0x1801AE304 (--4-$com_ptr@U-$event_array@U-$delegate@_N@winrt@@@impl@winrt@@@winrt@@QEAAAEAU01@$$QEAU01@@Z.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z @ 0x1801AE4E4 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?get_token@?$event@U?$delegate@_N@winrt@@@winrt@@AEBA?AUevent_token@2@AEBU?$delegate@_N@2@@Z @ 0x1801CD2D4 (-get_token@-$event@U-$delegate@_N@winrt@@@winrt@@AEBA-AUevent_token@2@AEBU-$delegate@_N@2@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@winrt@@AEAAXXZ @ 0x1801CE328 (-unconditional_release_ref@-$com_ptr@U-$event_array@U-$delegate@_N@winrt@@@impl@winrt@@@winrt@@A.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall winrt::event<winrt::delegate<bool>>::add_agile(RTL_SRWLOCK *a1, _QWORD *a2, __int64 *a3)
{
  RTL_SRWLOCK *v5; // rbx
  unsigned int v6; // edx
  char *Ptr; // rsi
  __int64 v8; // rdi
  int v9; // r12d
  __int64 *v10; // rsi
  __int64 *v11; // r15
  int i; // r12d
  __int64 v13; // rcx
  _QWORD *token; // rax
  _QWORD *v15; // rsi
  __int64 *v16; // rax
  __int64 v18; // [rsp+80h] [rbp+48h] BYREF
  _QWORD *v19; // [rsp+88h] [rbp+50h] BYREF
  __int64 *v20; // [rsp+90h] [rbp+58h] BYREF
  __int64 v21; // [rsp+98h] [rbp+60h] BYREF

  v20 = a3;
  v19 = a2;
  *a2 = 0LL;
  v21 = 0LL;
  v5 = a1 + 2;
  WINRT_IMPL_AcquireSRWLockExclusive(a1 + 2);
  v6 = 1;
  if ( a1->Ptr )
    v6 = *((_DWORD *)a1->Ptr + 1) + 1;
  winrt::impl::make_event_array<winrt::delegate<bool>>(&v18, v6);
  Ptr = (char *)a1->Ptr;
  v8 = v18;
  if ( a1->Ptr )
  {
    v9 = *((_DWORD *)Ptr + 1);
    v10 = (__int64 *)(Ptr + 8);
    if ( v9 )
    {
      winrt::Windows::Foundation::IUnknown::operator=((__int64 *)(v18 + 8), v10);
      v11 = (__int64 *)(v8 + 16);
      for ( i = v9 - 1; i; --i )
        winrt::Windows::Foundation::IUnknown::operator=(v11++, ++v10);
    }
  }
  winrt::Windows::Foundation::IUnknown::operator=((__int64 *)(v8 + 8LL * *(unsigned int *)(v8 + 4)), a3);
  token = (_QWORD *)winrt::event<winrt::delegate<bool>>::get_token(v13, &v20, v8 + 8LL * *(unsigned int *)(v8 + 4));
  v15 = v19;
  *v19 = *token;
  WINRT_IMPL_AcquireSRWLockExclusive(a1 + 1);
  v16 = std::exchange<winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>,winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>>(
          &v19,
          (__int64 *)a1,
          (__int64)&v18);
  winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::operator=(&v21, v16);
  if ( v19 )
    winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::unconditional_release_ref(&v19);
  ReleaseSRWLockExclusive_0(a1 + 1);
  if ( v18 )
    winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::unconditional_release_ref(&v18);
  ReleaseSRWLockExclusive_0(v5);
  if ( v21 )
    winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::unconditional_release_ref(&v21);
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)a3);
  return v15;
}
