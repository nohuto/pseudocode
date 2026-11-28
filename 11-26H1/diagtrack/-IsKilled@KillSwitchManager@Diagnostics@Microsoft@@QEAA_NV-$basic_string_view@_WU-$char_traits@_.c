/*
 * XREFs of ?IsKilled@KillSwitchManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VTriggerPersistence@23@@Z @ 0x180130D78
 * Callers:
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1801AD9BC (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 *     ?QueryEventCompliance@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRACELOGGING_EVENT_DESCRIPTOR@@KPEANPEA_K@Z @ 0x1802911A0 (-QueryEventCompliance@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRA.c)
 * Callees:
 *     ??$?RV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@1@@CaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180130E50 (--$-RV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$basic_string_view@_WU-$.c)
 *     ??$?RV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@CaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x180130EB0 (--$-RV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UKillState@KillSwitchManager@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UKillState@KillSwitchManager@Diagnostics@Microsoft@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UKillState@KillSwitchManager@Diagnostics@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x180130F0C (-_Extract@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$char_t_ea_180130F0C.c)
 *     ??$_Freenode@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UKillState@KillSwitchManager@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UKillState@KillSwitchManager@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UKillState@KillSwitchManager@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1801F8990 (--$_Freenode@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_trait_ea_1801F8990.c)
 */

char __fastcall Microsoft::Diagnostics::KillSwitchManager::IsKilled(_QWORD *a1, __int64 a2, char a3)
{
  __int64 v3; // rdi
  _QWORD *v6; // rsi
  __int64 v7; // rbp
  char result; // al
  char v9; // al
  __int64 v10; // rax
  __int64 v11; // rcx

  v3 = *a1;
  v6 = a1;
  v7 = *(_QWORD *)(*a1 + 8LL);
  if ( !*(_BYTE *)(v7 + 25) )
  {
    do
    {
      v9 = Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate::operator()<std::wstring,std::wstring_view>(
             a1,
             v7 + 32,
             a2);
      a1 = (_QWORD *)(v7 + 16);
      if ( !v9 )
      {
        a1 = (_QWORD *)v7;
        v3 = v7;
      }
      v7 = *a1;
    }
    while ( !*(_BYTE *)(*a1 + 25LL) );
  }
  if ( *(_BYTE *)(v3 + 25)
    || (unsigned __int8)Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate::operator()<std::wstring_view,std::wstring>(
                          a1,
                          a2,
                          v3 + 32)
    || v3 == *v6 )
  {
    return 0;
  }
  if ( GetTickCount64() >= *(_QWORD *)(v3 + 72) )
  {
    v10 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::KillSwitchManager::KillState>>>::_Extract(
            v6,
            v3);
    std::_Tree_node<std::pair<std::wstring const,Microsoft::Diagnostics::KillSwitchManager::KillState>,void *>::_Freenode<std::allocator<std::_Tree_node<std::pair<std::wstring const,Microsoft::Diagnostics::KillSwitchManager::KillState>,void *>>>(
      v11,
      v10);
    return 0;
  }
  result = 1;
  if ( a3 == 1 && !*(_BYTE *)(v3 + 64) )
    return 0;
  return result;
}
