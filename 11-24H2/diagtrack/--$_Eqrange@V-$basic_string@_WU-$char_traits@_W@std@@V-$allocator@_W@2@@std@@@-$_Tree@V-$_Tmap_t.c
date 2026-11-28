/*
 * XREFs of ??$_Eqrange@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@56@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@@std@@PEAX@std@@PEAU12@@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180179E4C
 * Callers:
 *     ?HandleInvalidSetting@SettingsManager@Diagnostics@Microsoft@@AEAAXJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18017B6E8 (-HandleInvalidSetting@SettingsManager@Diagnostics@Microsoft@@AEAAXJV-$basic_string_view@_WU-$cha.c)
 *     ?DisableGroup@AggregatedEventManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802C3CDC (-DisableGroup@AggregatedEventManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_tr.c)
 * Callees:
 *     ??$?RV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V01@@CaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0@Z @ 0x1800C5100 (--$-RV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V01@@CaseInsensitiveLessTh.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo>>,0>>::_Eqrange<std::wstring>(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v3; // rbp
  __int64 v7; // rdi
  __int64 v8; // rbx
  __int64 i; // rbx
  __int64 *result; // rax

  v3 = *(_QWORD *)a1;
  v7 = *(_QWORD *)a1;
  v8 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
  while ( !*(_BYTE *)(v8 + 25) )
  {
    if ( (unsigned __int8)Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate::operator()<std::wstring,std::wstring>(
                            a1,
                            v8 + 32,
                            a3) )
    {
      v8 = *(_QWORD *)(v8 + 16);
    }
    else
    {
      if ( *(_BYTE *)(v7 + 25)
        && (unsigned __int8)Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate::operator()<std::wstring,std::wstring>(
                              a1,
                              a3,
                              v8 + 32) )
      {
        v7 = v8;
      }
      v3 = v8;
      v8 = *(_QWORD *)v8;
    }
  }
  if ( *(_BYTE *)(v7 + 25) )
    i = *(_QWORD *)a1 + 8LL;
  else
    i = v7;
LABEL_12:
  for ( i = *(_QWORD *)i; !*(_BYTE *)(i + 25); i = *(_QWORD *)(i + 16) )
  {
    if ( (unsigned __int8)Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate::operator()<std::wstring,std::wstring>(
                            a1,
                            a3,
                            i + 32) )
    {
      v7 = i;
      goto LABEL_12;
    }
  }
  result = a2;
  *a2 = v3;
  a2[1] = v7;
  return result;
}
