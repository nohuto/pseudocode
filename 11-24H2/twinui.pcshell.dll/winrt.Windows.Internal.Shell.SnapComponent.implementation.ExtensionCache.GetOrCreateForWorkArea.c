/*
 * XREFs of ?GetOrCreateForWorkArea@ExtensionCache@implementation@SnapComponent@Shell@Internal@Windows@winrt@@QEAA?AUDesktopSnapLayoutManager@34567@AEBURect@Foundation@67@@Z
 * Callers:
 *     ?GetForWorkArea@DesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@SA?AUSnapLayoutManagerExtension@PlatformExtensions@4567@AEBURect@Foundation@67@@Z
 * Callees:
 *     ??$?RAEAU?$weak_ref@UDesktopSnapLayoutManager@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@@_lambda_ec733d4b7bc4a75c52677f9b176b6cf3_@@QEBA?A_PAEAU?$weak_ref@UDesktopSnapLayoutManager@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@@Z
 *     ??$_Destroy_range@PEAU?$TypedEventHandler@UISharedDesktopBackgroundVisual@Themes@UI@Internal@Windows@winrt@@USharedDesktopBackgroundVisualLoadedArgs@23456@@Foundation@Windows@winrt@@PEAU1234@@std@@YAXPEAU?$TypedEventHandler@UISharedDesktopBackgroundVisual@Themes@UI@Internal@Windows@winrt@@USharedDesktopBackgroundVisualLoadedArgs@23456@@Foundation@Windows@winrt@@QEAU1234@@Z
 *     ??$_Emplace_reallocate@U?$weak_ref@UDesktopSnapLayoutManager@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@@?$vector@U?$weak_ref@UDesktopSnapLayoutManager@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@V?$allocator@U?$weak_ref@UDesktopSnapLayoutManager@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@@std@@@std@@AEAAPEAU?$weak_ref@UDesktopSnapLayoutManager@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@QEAU23@$$QEAU23@@Z
 *     ??$create_and_initialize@UDesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@AEBURect@Foundation@67@@impl@winrt@@YAPEAUDesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@1@AEBURect@Foundation@71@@Z
 *     ??$from_com_ref@AEBUIDesktopWindowXamlSource@Hosting@Xaml@UI@Windows@winrt@@@?$weak_ref@UIDesktopWindowXamlSource@Hosting@Xaml@UI@Windows@winrt@@@winrt@@AEAAXAEBUIDesktopWindowXamlSource@Hosting@Xaml@UI@Windows@1@@Z
 *     ??$TryGetForWorkArea@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@ExtensionCache@implementation@SnapComponent@Shell@Internal@Windows@winrt@@AEAA?AUDesktopSnapLayoutManager@23456@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEBURect@Foundation@56@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ??8Foundation@Windows@winrt@@YA_NAEBURect@012@0@Z
 *     ?get@?$weak_ref@UDesktopSnapLayoutManager@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=5
__int64 *__fastcall winrt::Windows::Internal::Shell::SnapComponent::implementation::ExtensionCache::GetOrCreateForWorkArea(
        __int64 a1,
        __int64 *a2,
        float *a3)
{
  __int64 *v6; // rsi
  __int64 *v7; // r14
  IUnknownVtbl *lpVtbl; // rbx
  winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  struct IUnknown *v12; // rsi
  __int64 *i; // rbx
  struct IUnknown *j; // r14
  struct IUnknown *v15; // r14
  struct IUnknown *v16; // rax
  __int64 *v17; // rdx
  IUnknownVtbl *v18; // rax
  struct IUnknown v20; // [rsp+70h] [rbp+40h] BYREF
  __int64 *v21; // [rsp+78h] [rbp+48h]
  __int64 (__fastcall ***v22)(__int64, const wchar_t *, __int64 *); // [rsp+88h] [rbp+58h] BYREF

  v21 = a2;
  *a2 = 0LL;
  AcquireSRWLockShared((PSRWLOCK)a1);
  v6 = *(__int64 **)(a1 + 8);
  v7 = *(__int64 **)(a1 + 16);
  while ( v6 != v7 )
  {
    winrt::weak_ref<winrt::Windows::Internal::Shell::SnapComponent::DesktopSnapLayoutManager>::get(v6, &v20);
    lpVtbl = v20.lpVtbl;
    if ( v20.lpVtbl && winrt::Windows::Foundation::operator==((float *)&v20.lpVtbl[1].AddRef, a3) )
    {
      v20.lpVtbl = 0LL;
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v20);
      goto LABEL_8;
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v20);
    ++v6;
  }
  lpVtbl = 0LL;
LABEL_8:
  v20.lpVtbl = lpVtbl;
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)a2, &v20);
  if ( v20.lpVtbl )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v20);
  }
  if ( a1 )
  {
    ReleaseSRWLockShared((PSRWLOCK)a1);
  }
  if ( !*a2 )
  {
    v9 = winrt::impl::create_and_initialize<winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager,winrt::Windows::Foundation::Rect const &>((struct winrt::Windows::Foundation::Rect *)a3);
    v22 = (__int64 (__fastcall ***)(__int64, const wchar_t *, __int64 *))(((unsigned __int64)v9 + 40) & -(__int64)(v9 != 0LL));
    AcquireSRWLockExclusive((PSRWLOCK)a1);
    v12 = *(struct IUnknown **)(a1 + 16);
    for ( i = *(__int64 **)(a1 + 8);
          i != (__int64 *)v12
       && !_lambda_ec733d4b7bc4a75c52677f9b176b6cf3_::operator()<winrt::weak_ref<winrt::Windows::Internal::Shell::SnapComponent::DesktopSnapLayoutManager> &>(
             v10,
             i);
          ++i )
    {
      ;
    }
    if ( i != (__int64 *)v12 )
    {
      for ( j = (struct IUnknown *)(i + 1); j != v12; ++j )
      {
        if ( !_lambda_ec733d4b7bc4a75c52677f9b176b6cf3_::operator()<winrt::weak_ref<winrt::Windows::Internal::Shell::SnapComponent::DesktopSnapLayoutManager> &>(
                v10,
                (__int64 *)j) )
        {
          winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)i++, j);
        }
      }
      if ( i != (__int64 *)v12 )
      {
        v15 = *(struct IUnknown **)(a1 + 16);
        while ( v12 != v15 )
        {
          winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)i++, v12++);
        }
        std::_Destroy_range<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Internal::UI::Themes::ISharedDesktopBackgroundVisual,winrt::Windows::Internal::UI::Themes::SharedDesktopBackgroundVisualLoadedArgs> *,winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Internal::UI::Themes::ISharedDesktopBackgroundVisual,winrt::Windows::Internal::UI::Themes::SharedDesktopBackgroundVisualLoadedArgs> *>(
          i,
          *(__int64 **)(a1 + 16));
        *(_QWORD *)(a1 + 16) = i;
      }
    }
    v16 = (struct IUnknown *)winrt::Windows::Internal::Shell::SnapComponent::implementation::ExtensionCache::TryGetForWorkArea<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>>(
                               a1,
                               &v20,
                               v11,
                               a3);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)a2, v16);
    if ( v20.lpVtbl )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v20);
    }
    if ( !*a2 )
    {
      winrt::Windows::Foundation::IUnknown::operator=(
        (winrt::Windows::Foundation::IUnknown *)a2,
        (winrt::Windows::Foundation::IUnknown *)&v22);
      v20.lpVtbl = 0LL;
      winrt::weak_ref<winrt::Windows::UI::Xaml::Hosting::IDesktopWindowXamlSource>::from_com_ref<winrt::Windows::UI::Xaml::Hosting::IDesktopWindowXamlSource const &>(
        (__int64 *)&v20,
        &v22);
      v17 = *(__int64 **)(a1 + 16);
      if ( v17 == *(__int64 **)(a1 + 24) )
      {
        std::vector<winrt::weak_ref<winrt::Windows::Internal::Shell::SnapComponent::DesktopSnapLayoutManager>>::_Emplace_reallocate<winrt::weak_ref<winrt::Windows::Internal::Shell::SnapComponent::DesktopSnapLayoutManager>>(
          a1 + 8,
          v17,
          (__int64 *)&v20);
      }
      else
      {
        v18 = v20.lpVtbl;
        v20.lpVtbl = 0LL;
        *v17 = (__int64)v18;
        *(_QWORD *)(a1 + 16) += 8LL;
      }
      if ( v20.lpVtbl )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v20);
      }
    }
    if ( a1 )
    {
      ReleaseSRWLockExclusive((PSRWLOCK)a1);
    }
    if ( v22 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v22);
    }
  }
  return a2;
}
