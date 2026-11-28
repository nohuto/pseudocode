/*
 * XREFs of ??$_Find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800F4DDC
 * Callers:
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1802C1B78 (--$find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@UCaseInsensitiveLessTha_ea_1802C1B78.c)
 *     ?GetMetricEventSettingsCopy@AggregatedEventManager@Diagnostics@Microsoft@@QEBA?BV?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802C503C (-GetMetricEventSettingsCopy@AggregatedEventManager@Diagnostics@Microsoft@@QEBA-BV-$vector@V-$sha.c)
 * Callees:
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>>,0>>::_Find<std::wstring_view>(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 *v2; // rsi
  __int64 *v5; // rbx
  __int64 *v6; // rcx
  __int64 v7; // r9
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // r8
  int v11; // eax
  int v12; // edi
  __int64 v13; // rdx
  __int64 *v14; // rcx
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // r8
  int v18; // eax
  int v19; // ebx
  __int64 *result; // rax

  v2 = (__int64 *)*a1;
  v5 = *(__int64 **)(*a1 + 8);
  while ( !*((_BYTE *)v5 + 25) )
  {
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v5 + 4) )
      v7 = *v6;
    v8 = v6[2];
    v9 = a2[1];
    v10 = v9;
    if ( v9 >= v8 )
      v10 = v6[2];
    v11 = _o__wcsnicmp(v7, *a2, v10);
    if ( v11 )
      v12 = v11;
    else
      v12 = v8 - v9;
    if ( v12 < 0 )
    {
      v5 = (__int64 *)v5[2];
    }
    else
    {
      v2 = v5;
      v5 = (__int64 *)*v5;
    }
  }
  if ( *((_BYTE *)v2 + 25) )
    return (__int64 *)*a1;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v2 + 4) )
    v13 = *v14;
  v15 = v14[2];
  v16 = a2[1];
  v17 = v15;
  if ( v15 >= v16 )
    v17 = a2[1];
  v18 = _o__wcsnicmp(*a2, v13, v17);
  v19 = v18 ? v18 : v16 - v15;
  result = v2;
  if ( v19 < 0 )
    return (__int64 *)*a1;
  return result;
}
