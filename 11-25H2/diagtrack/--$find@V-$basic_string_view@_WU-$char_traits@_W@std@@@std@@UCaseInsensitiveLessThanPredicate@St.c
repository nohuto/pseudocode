/*
 * XREFs of ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1801D3DB8
 * Callers:
 *     ?IsKilled@KillSwitchManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VTriggerPersistence@23@@Z @ 0x1800FFD18 (-IsKilled@KillSwitchManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?SetRegionHelper@AsimovEndpointConfig@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801494AC (-SetRegionHelper@AsimovEndpointConfig@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$char.c)
 *     ?RegisterWatsonCrashRequest@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18025C1AC (-RegisterWatsonCrashRequest@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAAXV-$basic_string_.c)
 *     ?UnregisterWatsonCrashRequest@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18025C4BC (-UnregisterWatsonCrashRequest@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAAXV-$basic_strin.c)
 *     ?LoadExporter@ExporterManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1802BF1EC (-LoadExporter@ExporterManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?UnloadExporter@ExporterManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802BF770 (-UnloadExporter@ExporterManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_trait.c)
 * Callees:
 *     ??$?RV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@1@@CaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800DBB3C (--$-RV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$basic_string_view@_WU-$.c)
 *     ??$?RV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@CaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x1800DBBA4 (--$-RV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$basic_string@_WU-$char_traits@_W@std.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>>,0>>::find<std::wstring_view,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,0>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 *v3; // rdi
  __int64 *v7; // rbx
  _QWORD *result; // rax

  v3 = *(__int64 **)a1;
  v7 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
  while ( !*((_BYTE *)v7 + 25) )
  {
    if ( Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate::operator()<std::wstring,std::wstring_view>(
           a1,
           (__int64)(v7 + 4)) )
    {
      v7 = (__int64 *)v7[2];
    }
    else
    {
      v3 = v7;
      v7 = (__int64 *)*v7;
    }
  }
  if ( *((_BYTE *)v3 + 25)
    || Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate::operator()<std::wstring_view,std::wstring>(
         a1,
         a3,
         (__int64)(v3 + 4)) )
  {
    v3 = *(__int64 **)a1;
  }
  result = a2;
  *a2 = v3;
  return result;
}
