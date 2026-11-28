/*
 * XREFs of ??0AggregateField@Diagnostics@Microsoft@@QEAA@V?$bitset@$0L@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@W4JsonType@@_K1AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@4@@Z @ 0x1802BA980
 * Callers:
 *     ?SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AFDC4 (-SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIMetricEvent.c)
 *     ?PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1800FE7F4 (-PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 * Callees:
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??0?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA@AEBUCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@@Z @ 0x180083F5C (--0-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UCas.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@KV?$allocator@K@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180128958 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@KV-$allocator@K@std@@@std@@AEAAX_KAEBU_Val.c)
 *     ??0?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x18012C29C (--0-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocator@V-$basic_.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::AggregateField::AggregateField(
        __int64 a1,
        int a2,
        _QWORD *a3,
        int a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7)
{
  __int64 v9; // r8
  unsigned __int64 v10; // rbx
  __int64 v11; // rbp
  __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  __int64 v14; // rax
  size_t v15; // rbx

  *(_DWORD *)a1 = a2;
  std::wstring::wstring(a1 + 8, a3);
  *(_DWORD *)(a1 + 40) = a4;
  *(_QWORD *)(a1 + 48) = a5;
  std::vector<std::string>::vector<std::string>((_QWORD *)(a1 + 56), a7);
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  std::wstring::wstring(a1 + 104, a6);
  std::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>((__int64 *)(a1 + 136));
  v10 = ((__int64)(*(_QWORD *)(a1 + 64) - *(_QWORD *)(a1 + 56)) >> 5) + 1;
  v11 = *(_QWORD *)(a1 + 88);
  v12 = *(_QWORD *)(a1 + 80);
  v13 = (v11 - v12) >> 2;
  if ( v10 < v13 )
  {
    v14 = v12 + 4 * v10;
LABEL_7:
    *(_QWORD *)(a1 + 88) = v14;
    return a1;
  }
  if ( v10 > v13 )
  {
    if ( v10 <= (*(_QWORD *)(a1 + 96) - v12) >> 2 )
    {
      v15 = 4 * (v10 - v13);
      memset_0(*(void **)(a1 + 88), 0, v15);
      v14 = v15 + v11;
      goto LABEL_7;
    }
    std::vector<unsigned long>::_Resize_reallocate<std::_Value_init_tag>(
      a1 + 80,
      ((__int64)(*(_QWORD *)(a1 + 64) - *(_QWORD *)(a1 + 56)) >> 5) + 1,
      v9);
  }
  return a1;
}
