/*
 * XREFs of ?CreateTabProxyWindowInternal@TabProxyWindowFactory@implementation@Shell@Internal@Windows@winrt@@UEAAJ_KPEAPEAUITabProxyWindowInternal@345@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?CreateTabProxyWindow@TabProxyWindowFactory@implementation@Shell@Internal@Windows@winrt@@QEAA?AU?$com_ptr@UTabProxyWindow@implementation@Shell@Internal@Windows@winrt@@@6@AEBUWindowTabDataModel@3UI@456@AEBUWindowTabView@39456@_K@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall winrt::Windows::Internal::Shell::implementation::TabProxyWindowFactory::CreateTabProxyWindowInternal(
        winrt::Windows::Internal::Shell::implementation::TabProxyWindowFactory *this,
        unsigned __int64 a2,
        struct Windows::Internal::Shell::ITabProxyWindowInternal **a3)
{
  const char *v4; // r9
  __int64 *v5; // rax
  struct Windows::Internal::Shell::ITabProxyWindowInternal *v6; // rbx
  signed int v7; // eax
  __int64 result; // rax
  __int64 *v9; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+38h] [rbp-30h] BYREF
  unsigned int v11; // [rsp+40h] [rbp-28h] BYREF
  __int128 v12; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v14; // [rsp+88h] [rbp+20h] BYREF

  v10 = 0LL;
  v14 = 0LL;
  try
  {
    winrt::Windows::Internal::Shell::implementation::TabProxyWindowFactory::CreateTabProxyWindow(
      (__int64)this,
      &v9,
      (struct winrt::Windows::Internal::UI::Shell::WindowTabDataModel *)&v14,
      (const struct winrt::Windows::Internal::UI::Shell::WindowTabView *)&v10,
      a2);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v14);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v10);
    v5 = v9;
    if ( v9 )
    {
      v10 = 0LL;
      v11 = 0;
      v12 = 0LL;
      v7 = (*(__int64 (__fastcall **)(__int64 *, __int64 *, __int64 *))*v9)(
             v9,
             &winrt::impl::guid_v<Windows::Internal::Shell::ITabProxyWindowInternal>,
             &v10);
      winrt::check_hresult((signed int *)&v14, v7, &v11);
      v6 = (struct Windows::Internal::Shell::ITabProxyWindowInternal *)v10;
      v14 = v10;
      v5 = v9;
    }
    else
    {
      v14 = 0LL;
      v6 = 0LL;
    }
    if ( v6 )
    {
      (*(void (__fastcall **)(struct Windows::Internal::Shell::ITabProxyWindowInternal *))(*(_QWORD *)v6 + 8LL))(v6);
      v5 = v9;
    }
    *a3 = v6;
    if ( v6 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v14);
      v5 = v9;
    }
    if ( v5 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v9);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v14) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x80,
                     (__int64)"pcshell\\twinui\\windowtabhost\\lib\\tabproxywindowfactory.cpp",
                     v4);
    return (unsigned int)v14;
  }
  return result;
}
