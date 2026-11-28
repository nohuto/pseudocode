/*
 * XREFs of ??1?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@@std@@QEAA@XZ @ 0x180191588
 * Callers:
 *     _Microsoft::Diagnostics::SettingsManager::SettingsManager_::_1_::dtor$4 @ 0x18036ABEF (_Microsoft--Diagnostics--SettingsManager--SettingsManager_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall std::map<std::wstring,unsigned __int64>::~map<std::wstring,unsigned __int64>(char **a1)
{
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned __int64>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned __int64>,void *>>>(
    a1,
    (__int64)a1);
}
