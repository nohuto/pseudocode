/*
 * XREFs of ??1?$_Tree_head_scoped_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180267C58
 * Callers:
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x180266FF0 (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 *     _wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_::cloud_store_data_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$7 @ 0x1802E1AEF (_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings_--cloud_store_ea_1802E1AEF.c)
 * Callees:
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@std@@@1@@Z @ 0x1800594EC (--$_Erase_head@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@GU-$char_trai_ea_1800594EC.c)
 */

void __fastcall std::_Tree_head_scoped_ptr<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>,void *>>,std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>>::~_Tree_head_scoped_ptr<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>,void *>>,std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>>(
        __int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>,void *>>>(
      *(void ***)(a1 + 8),
      *(_QWORD *)a1);
}
