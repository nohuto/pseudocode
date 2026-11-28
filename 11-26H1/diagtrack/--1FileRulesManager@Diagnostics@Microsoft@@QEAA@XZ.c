/*
 * XREFs of ??1FileRulesManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E9E48
 * Callers:
 *     _dynamic_atexit_destructor_for__Microsoft::Diagnostics::GetFileActionDef::m_fileRulesManager__ @ 0x18038E1F0 (_dynamic_atexit_destructor_for__Microsoft--Diagnostics--GetFileActionDef--m_fileRulesManager__.c)
 *     _dynamic_atexit_destructor_for__Microsoft::Diagnostics::GetFileInfoActionDef::m_fileRulesManager__ @ 0x18038E270 (_dynamic_atexit_destructor_for__Microsoft--Diagnostics--GetFileInfoActionDef--m_fileRulesManager.c)
 * Callees:
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@std@@@1@@Z @ 0x18006CA58 (--$_Erase_head@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@std@@@2@@std@@AEAAXXZ @ 0x1801E9E88 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$vect.c)
 */

void __fastcall Microsoft::Diagnostics::FileRulesManager::~FileRulesManager(
        Microsoft::Diagnostics::FileRulesManager *this)
{
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::wstring>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>>>(
    (_QWORD *)this + 9,
    (__int64)this + 72);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::wstring>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>>>(
    (_QWORD *)this + 7,
    (__int64)this + 56);
  std::vector<std::pair<std::wstring,std::vector<std::wstring>>>::_Tidy((char *)this + 32);
  std::wstring::_Tidy_deallocate((__int64)this);
}
