/*
 * XREFs of ??1RadialControllerSettings@Input@Data@Windows@@QEAA@XZ @ 0x180210898
 * Callers:
 *     ??1?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x1802106A8 (--1-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 * Callees:
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@std@@@1@@Z @ 0x18020B438 (--$_Erase_head@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@GU-$char_trai_ea_18020B438.c)
 */

void __fastcall Windows::Data::Input::RadialControllerSettings::~RadialControllerSettings(void **this)
{
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>,void *>>>(
    this + 13,
    (__int64)(this + 13));
  Windows::Data::Input::RadialControllerActions::~RadialControllerActions((Windows::Data::Input::RadialControllerActions *)this);
}
