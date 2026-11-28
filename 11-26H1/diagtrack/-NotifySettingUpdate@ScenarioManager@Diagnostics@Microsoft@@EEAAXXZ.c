/*
 * XREFs of ?NotifySettingUpdate@ScenarioManager@Diagnostics@Microsoft@@EEAAXXZ @ 0x180101CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800CC6D4 (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180101E2C (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@1@@Z @ 0x180102B80 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_180102B80.c)
 *     ?LogTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@AEBAXAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@@Z @ 0x18010349C (-LogTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@AEBAXAEBV-$map@V-$basic_string@_WU-$c.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioManager::NotifySettingUpdate(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbp
  RTL_SRWLOCK *v3; // r14
  RTL_SRWLOCK *v4; // rdi
  _QWORD *Ptr; // rbx
  PVOID v6; // r8
  PVOID v7; // r8
  __int64 v8; // rcx
  RTL_SRWLOCK *v9; // r14
  RTL_SRWLOCK *v10; // rdi
  _QWORD *v11; // rbx
  PVOID v12; // r8
  PVOID v13; // r8
  __int64 v14; // rcx
  Microsoft::Diagnostics::ScenarioManager *v15; // rcx
  __int64 v16; // r8
  const char *v17; // r9

  v1 = this + 68;
  AcquireSRWLockExclusive(this + 68);
  v3 = this + 71;
  v4 = this + 69;
  if ( &this[69] != &this[71] )
  {
    Ptr = v4->Ptr;
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>,void *>>>(
      &this[69],
      &this[69],
      *((_QWORD *)v4->Ptr + 1));
    Ptr[1] = Ptr;
    *Ptr = Ptr;
    Ptr[2] = Ptr;
    this[70].Ptr = 0LL;
    v6 = v4->Ptr;
    v4->Ptr = v3->Ptr;
    v3->Ptr = v6;
    v7 = this[70].Ptr;
    this[70].Ptr = this[72].Ptr;
    this[72].Ptr = v7;
  }
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>,0>>::clear(&this[71]);
  Microsoft::Diagnostics::ScenarioManager::LogTriggerSettings(v8, &this[69]);
  v9 = this + 75;
  v10 = this + 73;
  if ( &this[73] != &this[75] )
  {
    v11 = v10->Ptr;
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>,void *>>>(
      &this[73],
      &this[73],
      *((_QWORD *)v10->Ptr + 1));
    v11[1] = v11;
    *v11 = v11;
    v11[2] = v11;
    this[74].Ptr = 0LL;
    v12 = v10->Ptr;
    v10->Ptr = v9->Ptr;
    v9->Ptr = v12;
    v13 = this[74].Ptr;
    this[74].Ptr = this[76].Ptr;
    this[76].Ptr = v13;
  }
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>,0>>::clear(&this[75]);
  Microsoft::Diagnostics::ScenarioManager::LogTriggerSettings(v14, &this[73]);
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
  if ( std::_Atomic_storage<bool,1>::load((__int64)&qword_180488482 + 4) )
    Microsoft::Diagnostics::ScenarioManager::ConfigureSettingsTimer(v15, 0LL, v16, v17);
}
