/*
 * XREFs of ??1?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x1801FA914
 * Callers:
 *     __dynamic_initializer_for__Microsoft::Diagnostics::GetFileInfoActionDef::m_fileRulesManager___::_1_::dtor$10 @ 0x180377DA3 (__dynamic_initializer_for__Microsoft--Diagnostics--GetFileInfoActionDef--m_fileRule_ea_180377DA3.c)
 *     __dynamic_initializer_for__Microsoft::Diagnostics::GetFileInfoActionDef::m_fileRulesManager___::_1_::dtor$11 @ 0x180377DB9 (__dynamic_initializer_for__Microsoft--Diagnostics--GetFileInfoActionDef--m_fileRule_ea_180377DB9.c)
 *     __dynamic_initializer_for__Microsoft::Diagnostics::GetFileActionDef::m_fileRulesManager___::_1_::dtor$10 @ 0x180377DF7 (__dynamic_initializer_for__Microsoft--Diagnostics--GetFileActionDef--m_fileRulesMan_ea_180377DF7.c)
 *     __dynamic_initializer_for__Microsoft::Diagnostics::GetFileActionDef::m_fileRulesManager___::_1_::dtor$11 @ 0x180377E0D (__dynamic_initializer_for__Microsoft--Diagnostics--GetFileActionDef--m_fileRulesMan_ea_180377E0D.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::map<std::wstring,std::wstring>::~map<std::wstring,std::wstring>(_QWORD *a1)
{
  return std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::wstring>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>>>(
           a1,
           (__int64)a1);
}
