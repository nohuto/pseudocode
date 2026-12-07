/*
 * XREFs of ?Windows_Internal_Shell_DesktopTaskGroups_get_activation_factory@@YAPEAXAEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 * Callers:
 *     ?winrt_get_activation_factory@@YAPEAXAEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 * Callees:
 *     ??0?$producers_base@UDesktopTaskGroupsSwitchItemController@factory_implementation@DesktopTaskGroups@Shell@Internal@Windows@winrt@@V?$tuple@UIActivationFactory@Foundation@Windows@winrt@@@std@@@impl@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 */

__int64 __fastcall Windows_Internal_Shell_DesktopTaskGroups_get_activation_factory(char **a1)
{
  char *v1; // rdx
  __int64 v2; // rcx
  char *v3; // rax
  char *i; // rcx
  _QWORD *v6; // rax
  _QWORD *v7; // r8
  __int64 v8; // rcx

  v1 = *a1;
  v2 = 2LL * (_QWORD)a1[1];
  v3 = &v1[v2];
  if ( v2 >> 1 != 78 )
  {
    return 0LL;
  }
  for ( i = v3 - 2; i + 2 != v1; i -= 2 )
  {
    if ( *(_WORD *)i != *(_WORD *)&i[(char *)L"" - v3] )
    {
      return 0LL;
    }
  }
  v6 = operator new(24LL);
  *(_OWORD *)v6 = 0LL;
  v6[2] = 0LL;
  winrt::impl::producers_base<winrt::Windows::Internal::Shell::DesktopTaskGroups::factory_implementation::DesktopTaskGroupsSwitchItemController,std::tuple<winrt::Windows::Foundation::IActivationFactory>>::producers_base<winrt::Windows::Internal::Shell::DesktopTaskGroups::factory_implementation::DesktopTaskGroupsSwitchItemController,std::tuple<winrt::Windows::Foundation::IActivationFactory>>(v6 + 2);
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  v7[1] = 1LL;
  *v7 = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::DesktopTaskGroups::factory_implementation::DesktopTaskGroupsSwitchItemController>::`vftable';
  return v8;
}
