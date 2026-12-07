/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_GUID@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z
 * Callers:
 *     ?OnTerminateTimer@Win32AppStateManager@@AEAAXXZ
 *     ?RemoveAppFromTerminationTarget@Win32AppStateManager@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z
 * Callees:
 *     ??$_Eqrange@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_GUID@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_GUID@@@std@@PEAX@std@@PEAU12@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_GUID@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@AEAA_KU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_GUID@@@std@@PEAX@std@@PEAU12@@2@@Z
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::wstring,_GUID,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,_GUID>>,0>>::erase(
        unsigned __int16 **a1,
        unsigned __int16 *a2)
{
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int16 *v5; // [rsp+30h] [rbp-18h] BYREF

  v4 = *(_OWORD *)std::_Tree<std::_Tmap_traits<std::wstring,_GUID,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,_GUID>>,0>>::_Eqrange<std::wstring>(
                    a1,
                    &v5,
                    a2);
  return std::_Tree<std::_Tmap_traits<std::wstring,_GUID,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,_GUID>>,0>>::_Erase(
           (__int64 *)a1,
           (__int64 *)&v4);
}
