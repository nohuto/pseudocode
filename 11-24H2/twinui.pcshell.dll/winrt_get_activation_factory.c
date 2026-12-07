/*
 * XREFs of ?winrt_get_activation_factory@@YAPEAXAEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 * Callers:
 *     ?WINRT_GetActivationFactory@@YAHPEAUHSTRING__@@PEAPEAX@Z
 * Callees:
 *     ??$equal@V?$reverse_iterator@V?$_String_view_iterator@U?$char_traits@G@std@@@std@@@std@@V12@@std@@YA_NV?$reverse_iterator@V?$_String_view_iterator@U?$char_traits@G@std@@@std@@@0@000@Z
 *     ?GamingPosture_get_activation_factory@@YAPEAXAEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ?Windows_Internal_Shell_DesktopTaskGroups_get_activation_factory@@YAPEAXAEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ?winrt_make_Windows_Internal_Shell_SnapComponent_DesktopSnapLayoutManager@@YAPEAXXZ
 *     ?XamlExplorerHost_get_activation_factory@@YAPEAXAEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ?XamlExplorerHost_WASDK_get_activation_factory@@YAPEAXAEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 */

char *__fastcall winrt_get_activation_factory(char **a1)
{
  char *result; // rax

  if ( !std::equal<std::reverse_iterator<std::_String_view_iterator<std::char_traits<unsigned short>>>,std::reverse_iterator<std::_String_view_iterator<std::char_traits<unsigned short>>>>(
          (__int64)&(*a1)[2 * (_QWORD)a1[1]],
          *a1,
          (__int64)L"",
          (__int64)L"Windows.Internal.Shell.SnapComponent.DesktopSnapLayoutManager")
    || (result = (char *)winrt_make_Windows_Internal_Shell_SnapComponent_DesktopSnapLayoutManager()) == 0LL )
  {
    result = (char *)Windows_Internal_Shell_DesktopTaskGroups_get_activation_factory(a1);
    if ( !result )
    {
      result = XamlExplorerHost_get_activation_factory((__int64)a1);
      if ( !result )
      {
        result = (char *)XamlExplorerHost_WASDK_get_activation_factory((__int64)a1);
        if ( !result )
        {
          return GamingPosture_get_activation_factory((__int64)a1);
        }
      }
    }
  }
  return result;
}
