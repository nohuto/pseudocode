/*
 * XREFs of ??$equal@V?$reverse_iterator@V?$_String_view_iterator@U?$char_traits@G@std@@@std@@@std@@V12@@std@@YA_NV?$reverse_iterator@V?$_String_view_iterator@U?$char_traits@G@std@@@std@@@0@000@Z
 * Callers:
 *     ?GamingPosture_get_activation_factory@@YAPEAXAEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ?winrt_get_activation_factory@@YAPEAXAEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ?XamlExplorerHost_get_activation_factory@@YAPEAXAEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ?XamlExplorerHost_WASDK_get_activation_factory@@YAPEAXAEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 * Callees:
 *     <none>
 */

char __fastcall std::equal<std::reverse_iterator<std::_String_view_iterator<std::char_traits<unsigned short>>>,std::reverse_iterator<std::_String_view_iterator<std::char_traits<unsigned short>>>>(
        __int64 a1,
        _WORD *a2,
        __int64 a3,
        __int64 a4)
{
  _WORD *v5; // r9
  __int64 v6; // r8

  if ( a1 - (_QWORD)a2 != a3 - a4 )
  {
    return 0;
  }
  v5 = (_WORD *)(a1 - 2);
  v6 = a3 - a1;
  while ( v5 + 1 != a2 )
  {
    if ( *v5 != *(_WORD *)((char *)v5 + v6) )
    {
      return 0;
    }
    --v5;
  }
  return 1;
}
