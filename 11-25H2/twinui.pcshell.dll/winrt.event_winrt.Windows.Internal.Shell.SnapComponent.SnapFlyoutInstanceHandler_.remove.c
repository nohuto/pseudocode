/*
 * XREFs of ?remove@?$event@USnapFlyoutInstanceHandler@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@QEAAXUevent_token@2@@Z
 * Callers:
 *     ??$?RUSnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@?$event@USnapFlyoutInstanceHandler@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@QEAAXAEBUSnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@1@@Z
 *     ?remove_DismissRequested@?$produce@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@UISnapFlyoutInstance@34567@@impl@winrt@@UEAAHUevent_token@3@@Z
 *     ?remove_InstanceReady@?$produce@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@UISnapFlyoutInstance@34567@@impl@winrt@@UEAAHUevent_token@3@@Z
 *     ?remove_InstanceShutdown@?$produce@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@UISnapFlyoutInstance@34567@@impl@winrt@@UEAAHUevent_token@3@@Z
 *     ?remove_PointerEntered@?$produce@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@UISnapFlyoutInstance@34567@@impl@winrt@@UEAAHUevent_token@3@@Z
 *     ?remove_PointerExited@?$produce@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@UISnapFlyoutInstance@34567@@impl@winrt@@UEAAHUevent_token@3@@Z
 * Callees:
 *     ??$_Destroy_range@PEAU?$TypedEventHandler@UISharedDesktopBackgroundVisual@Themes@UI@Internal@Windows@winrt@@USharedDesktopBackgroundVisualLoadedArgs@23456@@Foundation@Windows@winrt@@PEAU1234@@std@@YAXPEAU?$TypedEventHandler@UISharedDesktopBackgroundVisual@Themes@UI@Internal@Windows@winrt@@USharedDesktopBackgroundVisualLoadedArgs@23456@@Foundation@Windows@winrt@@QEAU1234@@Z
 *     ??2@YAPEAX_K@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?unconditional_release_ref@?$com_ptr@U?$event_array@U?$TypedEventHandler@USearchAppHost@Shell@UI@WindowsUdk@winrt@@Uhstring@5@@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ
 *     __Platform_AcquireSRWLockExclusive
 *     ReleaseSRWLockExclusive_0
 *     WINRT_IMPL_EncodePointer
 */

// Hidden C++ exception states: #wind=3
void __fastcall winrt::event<winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstanceHandler>::remove(
        RTL_SRWLOCK *a1,
        PVOID a2)
{
  __int64 v4; // rdi
  RTL_SRWLOCK *v5; // rsi
  PVOID Ptr; // rcx
  unsigned int v7; // r15d
  _DWORD *v8; // rbx
  char v9; // r13
  winrt::Windows::Foundation::IUnknown *v10; // rsi
  winrt::Windows::Foundation::IUnknown *v11; // r12
  _DWORD *v12; // rax
  winrt::impl::implements_delegate_base **v13; // r12
  unsigned int v14; // esi
  __int64 v15[9]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v16; // [rsp+70h] [rbp+8h] BYREF
  __int64 v17; // [rsp+80h] [rbp+18h]

  v4 = 0LL;
  v16 = 0LL;
  v5 = a1 + 2;
  v17 = (__int64)&a1[2];
  _Platform_AcquireSRWLockExclusive(a1 + 2);
  Ptr = a1->Ptr;
  if ( !a1->Ptr )
  {
    ReleaseSRWLockExclusive_0(v5);
    return;
  }
  v7 = *((_DWORD *)Ptr + 1) - 1;
  v8 = 0LL;
  v15[0] = 0LL;
  v9 = 0;
  if ( v7 )
  {
    v8 = operator new(8LL * v7 + 8);
    *v8 = 1;
    v8[1] = v7;
    v13 = (winrt::impl::implements_delegate_base **)(v8 + 2);
    v14 = v7;
    do
    {
      *v13 = 0LL;
      winrt::Windows::Foundation::IUnknown::add_ref(v13++);
      --v14;
    }
    while ( v14 );
    std::_Destroy_range<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Internal::UI::Themes::ISharedDesktopBackgroundVisual,winrt::Windows::Internal::UI::Themes::SharedDesktopBackgroundVisualLoadedArgs> *,winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Internal::UI::Themes::ISharedDesktopBackgroundVisual,winrt::Windows::Internal::UI::Themes::SharedDesktopBackgroundVisualLoadedArgs> *>(
      (__int64 *)v13,
      (__int64 *)v13);
    v15[0] = (__int64)v8;
    v11 = (winrt::Windows::Foundation::IUnknown *)((char *)a1->Ptr + 8);
    v17 = (__int64)a1->Ptr + 8 * *((unsigned int *)a1->Ptr + 1) + 8;
    v5 = a1 + 2;
    if ( v11 == (winrt::Windows::Foundation::IUnknown *)v17 )
    {
      goto LABEL_14;
    }
    v10 = (winrt::Windows::Foundation::IUnknown *)(v8 + 2);
    do
    {
      if ( v9 || a2 != WINRT_IMPL_EncodePointer(*(PVOID *)v11) )
      {
        if ( !v7 )
        {
          break;
        }
        winrt::Windows::Foundation::IUnknown::operator=(v10, v11);
        v10 = (winrt::Windows::Foundation::IUnknown *)((char *)v10 + 8);
        --v7;
      }
      else
      {
        v9 = 1;
      }
      v11 = (winrt::Windows::Foundation::IUnknown *)((char *)v11 + 8);
    }
    while ( v11 != (winrt::Windows::Foundation::IUnknown *)v17 );
    v5 = a1 + 2;
    if ( !v9 )
    {
      goto LABEL_14;
    }
    goto LABEL_11;
  }
  if ( WINRT_IMPL_EncodePointer(*((PVOID *)Ptr + 1)) == a2 )
  {
LABEL_11:
    _Platform_AcquireSRWLockExclusive(a1 + 1);
    v4 = (__int64)a1->Ptr;
    a1->Ptr = 0LL;
    if ( a1 != (RTL_SRWLOCK *)v15 )
    {
      v12 = v8;
      v8 = 0LL;
      v15[0] = 0LL;
      a1->Ptr = v12;
    }
    v16 = v4;
    ReleaseSRWLockExclusive_0(a1 + 1);
  }
LABEL_14:
  if ( v8 )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::Windows::Foundation::TypedEventHandler<winrt::WindowsUdk::UI::Shell::SearchAppHost,winrt::hstring>>>::unconditional_release_ref(v15);
  }
  ReleaseSRWLockExclusive_0(v5);
  if ( v4 )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::Windows::Foundation::TypedEventHandler<winrt::WindowsUdk::UI::Shell::SearchAppHost,winrt::hstring>>>::unconditional_release_ref(&v16);
  }
}
