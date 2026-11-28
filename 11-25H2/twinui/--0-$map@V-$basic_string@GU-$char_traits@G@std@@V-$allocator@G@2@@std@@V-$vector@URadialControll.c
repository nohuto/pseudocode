/*
 * XREFs of ??0?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@QEAA@XZ @ 0x1800F7694
 * Callers:
 *     ??0InputGlobalToolHandler@@QEAA@XZ @ 0x1800F7450 (--0InputGlobalToolHandler@@QEAA@XZ.c)
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x1800F7610 (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 * Callees:
 *     ?_Alloc_sentinel_and_proxy@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x1800F76BC (-_Alloc_sentinel_and_proxy@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 */

_QWORD *__fastcall std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>(
        _QWORD *a1)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Alloc_sentinel_and_proxy();
  return a1;
}
