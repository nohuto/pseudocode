/*
 * XREFs of ??$_Buyheadnode@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@std@@@1@@Z @ 0x18020A57C
 * Callers:
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x18020F8D0 (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 *     ??0RadialControllerSettings@Input@Data@Windows@@QEAA@$$QEAU0123@@Z @ 0x18020FCBC (--0RadialControllerSettings@Input@Data@Windows@@QEAA@$$QEAU0123@@Z.c)
 *     ??0RadialControllerSettings@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x18020FD64 (--0RadialControllerSettings@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18001ED28 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 */

_QWORD *std::_Tree_node<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>,void *>::_Buyheadnode<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>,void *>>>()
{
  _QWORD *result; // rax

  result = std::_Allocate<16,std::_Default_allocate_traits>(0x58uLL);
  *result = result;
  result[1] = result;
  result[2] = result;
  *((_WORD *)result + 12) = 257;
  return result;
}
