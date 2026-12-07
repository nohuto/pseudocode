/*
 * XREFs of ?XamlExplorerHost_get_activation_factory@@YAPEAXAEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 * Callers:
 *     ?winrt_get_activation_factory@@YAPEAXAEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 * Callees:
 *     ??$equal@V?$reverse_iterator@V?$_String_view_iterator@U?$char_traits@G@std@@@std@@@std@@V12@@std@@YA_NV?$reverse_iterator@V?$_String_view_iterator@U?$char_traits@G@std@@@std@@@0@000@Z
 *     ??$make_factory@UXamlApplication@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@YA?AUIActivationFactory@Foundation@Windows@1@XZ
 *     ??0?$producers_base@UXamlExplorerHostWindow@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@V?$tuple@UIActivationFactory@Foundation@Windows@winrt@@UIXamlExplorerHostWindowFactory@XamlExplorerHost@Shell@Internal@34@@std@@@impl@winrt@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?winrt_make_Windows_Internal_Shell_XamlExplorerHost_XamlExplorerHostChildWindow@@YAPEAXXZ
 *     ?winrt_make_Windows_Internal_Shell_XamlExplorerHost_XamlExplorerHostChildWindow_WASDK@@YAPEAXXZ
 *     ?winrt_make_Windows_Internal_Shell_XamlExplorerHost_XamlExplorerHostWindow_WASDK@@YAPEAXXZ
 *     _lambda_d046a7f0bb8829bd0b3dc4aa6cc3107c_::operator()
 */

char *__fastcall XamlExplorerHost_get_activation_factory(__int64 a1)
{
  _WORD *v1; // rdx
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rax
  _WORD *i; // r8
  _WORD *j; // r8
  __int64 v8; // rcx
  _QWORD *v9; // r11
  __int64 v10; // rcx
  _QWORD *v11; // r11
  _OWORD *v12; // rax
  char *v13; // rbx
  __int64 v14; // rdx
  _QWORD *v15; // r9
  const unsigned __int16 *v16; // [rsp+20h] [rbp-18h] BYREF
  __int64 v17; // [rsp+28h] [rbp-10h]
  __int64 v18; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_WORD **)a1;
  v2 = 2LL * *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)a1 + v2;
  v4 = v2 >> 1;
  if ( v4 == 55 )
  {
    for ( i = (_WORD *)(v3 - 2); i + 1 != v1; --i )
    {
      if ( *i != *(const unsigned __int16 *)((char *)L"" + (_QWORD)i - v3) )
      {
        goto LABEL_11;
      }
    }
    winrt::impl::make_factory<winrt::Windows::Internal::Shell::XamlExplorerHost::factory_implementation::XamlApplication>(&v18);
    return (char *)v18;
  }
  else if ( v4 == 67 )
  {
    for ( j = (_WORD *)(v3 - 2); j + 1 != v1; --j )
    {
      if ( *j != *(const unsigned __int16 *)((char *)L"" + (_QWORD)j - v3) )
      {
        goto LABEL_11;
      }
    }
    return (char *)winrt_make_Windows_Internal_Shell_XamlExplorerHost_XamlExplorerHostChildWindow();
  }
  else
  {
LABEL_11:
    if ( std::equal<std::reverse_iterator<std::_String_view_iterator<std::char_traits<unsigned short>>>,std::reverse_iterator<std::_String_view_iterator<std::char_traits<unsigned short>>>>(
           v3,
           v1,
           (__int64)L"",
           (__int64)L"Windows.Internal.Shell.XamlExplorerHost.XamlExplorerHostChildWindow_WASDK") )
    {
      return (char *)winrt_make_Windows_Internal_Shell_XamlExplorerHost_XamlExplorerHostChildWindow_WASDK();
    }
    else
    {
      v17 = 62LL;
      v16 = L"Windows.Internal.Shell.XamlExplorerHost.XamlExplorerHostWindow";
      if ( lambda_d046a7f0bb8829bd0b3dc4aa6cc3107c_::operator()(v8, v9, (__int64 *)&v16) )
      {
        v12 = operator new(32LL);
        v13 = (char *)(v12 + 1);
        *v12 = 0LL;
        v12[1] = 0LL;
        winrt::impl::producers_base<winrt::Windows::Internal::Shell::XamlExplorerHost::factory_implementation::XamlExplorerHostWindow,std::tuple<winrt::Windows::Foundation::IActivationFactory,winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostWindowFactory>>::producers_base<winrt::Windows::Internal::Shell::XamlExplorerHost::factory_implementation::XamlExplorerHostWindow,std::tuple<winrt::Windows::Foundation::IActivationFactory,winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostWindowFactory>>(
          (_QWORD *)v12 + 2,
          v14);
        _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
        v18 = 0LL;
        v15[1] = 1LL;
        *v15 = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::XamlExplorerHost::factory_implementation::XamlExplorerHostWindow>::`vftable';
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v18);
        return v13;
      }
      else
      {
        v17 = 68LL;
        v16 = L"Windows.Internal.Shell.XamlExplorerHost.XamlExplorerHostWindow_WASDK";
        if ( lambda_d046a7f0bb8829bd0b3dc4aa6cc3107c_::operator()(v10, v11, (__int64 *)&v16) )
        {
          return winrt_make_Windows_Internal_Shell_XamlExplorerHost_XamlExplorerHostWindow_WASDK();
        }
        else
        {
          return 0LL;
        }
      }
    }
  }
}
