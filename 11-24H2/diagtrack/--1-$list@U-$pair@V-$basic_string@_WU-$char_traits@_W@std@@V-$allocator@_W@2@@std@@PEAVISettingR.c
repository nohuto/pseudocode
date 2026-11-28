/*
 * XREFs of ??1?$list@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVISettingReceiver@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVISettingReceiver@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1802064B0
 * Callers:
 *     _Microsoft::Diagnostics::SettingsManager::SettingsManager_::_1_::dtor$1 @ 0x18036ABAD (_Microsoft--Diagnostics--SettingsManager--SettingsManager_--_1_--dtor$1.c)
 * Callees:
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVISettingReceiver@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVISettingReceiver@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVISettingReceiver@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180186240 (--$_Freenode@V-$allocator@U-$_List_node@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 */

void __fastcall std::list<std::pair<std::wstring,Microsoft::Diagnostics::ISettingReceiver *>>::~list<std::pair<std::wstring,Microsoft::Diagnostics::ISettingReceiver *>>(
        char **a1)
{
  char **v1; // rdx
  char *v3; // rdx
  char *v4; // rbx

  v1 = (char **)*a1;
  **((_QWORD **)*a1 + 1) = 0LL;
  v3 = *v1;
  if ( v3 )
  {
    do
    {
      v4 = *(char **)v3;
      std::_List_node<std::pair<std::wstring,Microsoft::Diagnostics::ISettingReceiver *>,void *>::_Freenode<std::allocator<std::_List_node<std::pair<std::wstring,Microsoft::Diagnostics::ISettingReceiver *>,void *>>>(
        (__int64)a1,
        v3);
      v3 = v4;
    }
    while ( v4 );
  }
  std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)0x38);
}
