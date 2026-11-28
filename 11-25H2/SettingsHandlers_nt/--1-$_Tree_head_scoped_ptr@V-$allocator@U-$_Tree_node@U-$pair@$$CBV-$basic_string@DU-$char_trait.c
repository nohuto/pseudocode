/*
 * XREFs of ??1?$_Tree_head_scoped_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800AD84C
 * Callers:
 *     ??0Metadata@bond@@QEAA@AEBU01@@Z @ 0x1800ACB38 (--0Metadata@bond@@QEAA@AEBU01@@Z.c)
 *     _bond::Metadata::Metadata_::_1_::dtor$5 @ 0x1802D2E85 (_bond--Metadata--Metadata_--_1_--dtor$5.c)
 * Callees:
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@@Z @ 0x18005948C (--$_Erase_head@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$.c)
 */

void __fastcall std::_Tree_head_scoped_ptr<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>,std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>>::~_Tree_head_scoped_ptr<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>,std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>>(
        __int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>(
      *(void ***)(a1 + 8),
      *(_QWORD *)a1);
}
