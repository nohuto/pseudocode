/*
 * XREFs of ?remove@?$event@USnapFlyoutInstanceShownHandler@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@QEAAXUevent_token@2@@Z
 * Callers:
 *     ??$?RUSnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@_N@?$event@USnapFlyoutInstanceShownHandler@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@QEAAXAEBUSnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@1@AEB_N@Z
 *     ?remove_InstanceShown@?$produce@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@UISnapFlyoutInstance@34567@@impl@winrt@@UEAAHUevent_token@3@@Z
 * Callees:
 *     ??0?$event_array@U?$TypedEventHandler@UITapInvokeSetting@TouchKeyboard@Shell@Internal@Windows@winrt@@UIInspectable@Foundation@56@@Foundation@Windows@winrt@@@impl@winrt@@QEAA@I@Z
 *     ??2@YAPEAX_K@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z
 *     ?unconditional_release_ref@?$com_ptr@U?$event_array@U?$TypedEventHandler@USearchAppHost@Shell@UI@WindowsUdk@winrt@@Uhstring@5@@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ
 *     __Platform_AcquireSRWLockExclusive
 *     ReleaseSRWLockExclusive_0
 *     WINRT_IMPL_EncodePointer
 */

// Hidden C++ exception states: #wind=3
void __fastcall winrt::event<winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstanceShownHandler>::remove(
        RTL_SRWLOCK *a1,
        PVOID a2)
{
  __int64 v4; // rdi
  RTL_SRWLOCK *v5; // rsi
  PVOID Ptr; // rcx
  unsigned int v7; // r15d
  _DWORD *v8; // rbx
  char v9; // r13
  _DWORD *v10; // rax
  winrt::Windows::Foundation::IUnknown *v11; // r12
  winrt::Windows::Foundation::IUnknown *v12; // rsi
  _DWORD *v13; // rax
  __int64 v14[9]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v15; // [rsp+70h] [rbp+8h] BYREF
  __int64 v16; // [rsp+80h] [rbp+18h]

  v4 = 0LL;
  v15 = 0LL;
  v5 = a1 + 2;
  v16 = (__int64)&a1[2];
  _Platform_AcquireSRWLockExclusive(a1 + 2);
  Ptr = a1->Ptr;
  if ( !a1->Ptr )
  {
    ReleaseSRWLockExclusive_0(v5);
    return;
  }
  v7 = *((_DWORD *)Ptr + 1) - 1;
  v8 = 0LL;
  v14[0] = 0LL;
  v9 = 0;
  if ( v7 )
  {
    v10 = operator new(8LL * v7 + 8);
    v8 = winrt::impl::event_array<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeSetting,winrt::Windows::Foundation::IInspectable>>::event_array<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeSetting,winrt::Windows::Foundation::IInspectable>>(
           v10,
           v7);
    v14[0] = (__int64)v8;
    v11 = (winrt::Windows::Foundation::IUnknown *)((char *)a1->Ptr + 8);
    v16 = (__int64)a1->Ptr + 8 * *((unsigned int *)a1->Ptr + 1) + 8;
    if ( v11 == (winrt::Windows::Foundation::IUnknown *)v16 )
    {
      goto LABEL_17;
    }
    v12 = (winrt::Windows::Foundation::IUnknown *)(v8 + 2);
    do
    {
      if ( v9 || a2 != WINRT_IMPL_EncodePointer(*(PVOID *)v11) )
      {
        if ( !v7 )
        {
          break;
        }
        winrt::Windows::Foundation::IUnknown::operator=(v12, v11);
        v12 = (winrt::Windows::Foundation::IUnknown *)((char *)v12 + 8);
        --v7;
      }
      else
      {
        v9 = 1;
      }
      v11 = (winrt::Windows::Foundation::IUnknown *)((char *)v11 + 8);
    }
    while ( v11 != (winrt::Windows::Foundation::IUnknown *)v16 );
    v5 = a1 + 2;
    if ( !v9 )
    {
      goto LABEL_17;
    }
    goto LABEL_14;
  }
  if ( WINRT_IMPL_EncodePointer(*((PVOID *)Ptr + 1)) == a2 )
  {
LABEL_14:
    _Platform_AcquireSRWLockExclusive(a1 + 1);
    v4 = (__int64)a1->Ptr;
    a1->Ptr = 0LL;
    if ( a1 != (RTL_SRWLOCK *)v14 )
    {
      v13 = v8;
      v8 = 0LL;
      v14[0] = 0LL;
      a1->Ptr = v13;
    }
    v15 = v4;
    ReleaseSRWLockExclusive_0(a1 + 1);
  }
LABEL_17:
  if ( v8 )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::Windows::Foundation::TypedEventHandler<winrt::WindowsUdk::UI::Shell::SearchAppHost,winrt::hstring>>>::unconditional_release_ref(v14);
  }
  ReleaseSRWLockExclusive_0(v5);
  if ( v4 )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::Windows::Foundation::TypedEventHandler<winrt::WindowsUdk::UI::Shell::SearchAppHost,winrt::hstring>>>::unconditional_release_ref(&v15);
  }
}
