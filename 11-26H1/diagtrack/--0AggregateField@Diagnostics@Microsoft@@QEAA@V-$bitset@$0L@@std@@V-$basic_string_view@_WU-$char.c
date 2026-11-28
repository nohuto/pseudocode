/*
 * XREFs of ??0AggregateField@Diagnostics@Microsoft@@QEAA@V?$bitset@$0L@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@W4JsonType@@_K1AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@4@@Z @ 0x1802E6550
 * Callers:
 *     ?PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180140A98 (-PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@Z @ 0x18016C55C (-SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIMetricEvent.c)
 * Callees:
 *     ??0?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA@XZ @ 0x18001A784 (--0-$set@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UCaseInsensitiveLessTh.c)
 *     ??0?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180077BA4 (--0-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocator@V-$basic_.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@KV?$allocator@K@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18016A20C (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@KV-$allocator@K@std@@@std@@AEAAX_KAEBU_Val.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::AggregateField::AggregateField(
        __int64 a1,
        int a2,
        _QWORD *a3,
        int a4,
        __int64 a5,
        _QWORD *a6,
        __int64 *a7)
{
  unsigned __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rbp
  unsigned __int64 v12; // rcx
  __int64 v13; // rax
  size_t v14; // rbx

  *(_DWORD *)a1 = a2;
  std::wstring::wstring(a1 + 8, a3);
  *(_DWORD *)(a1 + 40) = a4;
  *(_QWORD *)(a1 + 48) = a5;
  std::vector<std::string>::vector<std::string>((_QWORD *)(a1 + 56), a7);
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  std::wstring::wstring(a1 + 104, a6);
  std::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>((_QWORD *)(a1 + 136));
  v9 = ((__int64)(*(_QWORD *)(a1 + 64) - *(_QWORD *)(a1 + 56)) >> 5) + 1;
  v10 = *(_QWORD *)(a1 + 80);
  v11 = *(_QWORD *)(a1 + 88);
  v12 = (v11 - v10) >> 2;
  if ( v9 < v12 )
  {
    v13 = v10 + 4 * v9;
LABEL_7:
    *(_QWORD *)(a1 + 88) = v13;
    return a1;
  }
  if ( v9 > v12 )
  {
    if ( v9 <= (*(_QWORD *)(a1 + 96) - v10) >> 2 )
    {
      v14 = 4 * (v9 - v12);
      memset_0(*(void **)(a1 + 88), 0, v14);
      v13 = v14 + v11;
      goto LABEL_7;
    }
    std::vector<unsigned long>::_Resize_reallocate<std::_Value_init_tag>(
      (__int64 *)(a1 + 80),
      ((__int64)(*(_QWORD *)(a1 + 64) - *(_QWORD *)(a1 + 56)) >> 5) + 1);
  }
  return a1;
}
