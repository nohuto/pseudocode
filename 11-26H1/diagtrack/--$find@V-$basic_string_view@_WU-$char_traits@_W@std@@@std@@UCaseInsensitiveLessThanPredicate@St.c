/*
 * XREFs of ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1801D64F4
 * Callers:
 *     ?GetMetricEventSettings@AggregatedEventManager@Diagnostics@Microsoft@@QEBAAEBV?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18003FC40 (-GetMetricEventSettings@AggregatedEventManager@Diagnostics@Microsoft@@QEBAAEBV-$vector@V-$shared.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>>,0>>::find<std::wstring_view,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,0>(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 *v3; // rbx
  __int64 *v7; // rdi
  _QWORD *v8; // rcx
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // r8
  int v12; // eax
  int v13; // esi
  __int64 *v14; // rax
  __int64 *v15; // rdx
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // rdi
  unsigned __int64 v18; // r8
  int v19; // eax
  int v20; // edi
  _QWORD *result; // rax

  v3 = (__int64 *)*a1;
  v7 = *(__int64 **)(*a1 + 8);
  if ( !*((_BYTE *)v7 + 25) )
  {
    do
    {
      v8 = v7 + 4;
      if ( (unsigned __int64)v7[7] > 7 )
        v8 = (_QWORD *)*v8;
      v9 = v7[6];
      v10 = a3[1];
      v11 = v10;
      if ( v10 >= v9 )
        v11 = v7[6];
      v12 = _o__wcsnicmp(v8, *a3, v11);
      if ( v12 )
        v13 = v12;
      else
        v13 = v9 - v10;
      v14 = v7 + 2;
      if ( v13 >= 0 )
      {
        v3 = v7;
        v14 = v7;
      }
      v7 = (__int64 *)*v14;
    }
    while ( !*(_BYTE *)(*v14 + 25) );
  }
  if ( *((_BYTE *)v3 + 25) )
    goto LABEL_21;
  v15 = v3 + 4;
  if ( (unsigned __int64)v3[7] > 7 )
    v15 = (__int64 *)v3[4];
  v16 = v3[6];
  v17 = a3[1];
  v18 = v16;
  if ( v16 >= v17 )
    v18 = a3[1];
  v19 = _o__wcsnicmp(*a3, v15, v18);
  v20 = v19 ? v19 : v17 - v16;
  if ( v20 < 0 )
LABEL_21:
    v3 = (__int64 *)*a1;
  result = a2;
  *a2 = v3;
  return result;
}
