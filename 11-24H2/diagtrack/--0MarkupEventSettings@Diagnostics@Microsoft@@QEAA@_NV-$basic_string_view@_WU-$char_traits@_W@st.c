/*
 * XREFs of ??0MarkupEventSettings@Diagnostics@Microsoft@@QEAA@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KKVEventAggregationMode@12@$$QEAV?$vector@V?$shared_ptr@VIMetricFieldInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricFieldInfo@Diagnostics@Microsoft@@@std@@@2@@4@$$QEAV?$vector@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@@2@@4@KU_GUID@@_K665$$QEAV?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@4@1@Z @ 0x1802C35D8
 * Callers:
 *     ??$_Construct_in_place@VMarkupEventSettings@Diagnostics@Microsoft@@AEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAKAEAKAEAVEventAggregationMode@23@V?$vector@V?$shared_ptr@VIMetricFieldInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricFieldInfo@Diagnostics@Microsoft@@@std@@@2@@5@V?$vector@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@@2@@5@AEAKAEAU_GUID@@AEA_KAEA_KAEA_KAEAU9@V?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@5@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@std@@YAXAEAVMarkupEventSettings@Diagnostics@Microsoft@@AEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@AEAK3AEAVEventAggregationMode@23@$$QEAV?$vector@V?$shared_ptr@VIMetricFieldInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricFieldInfo@Diagnostics@Microsoft@@@std@@@2@@0@$$QEAV?$vector@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@@2@@0@3AEAU_GUID@@AEA_K887$$QEAV?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@0@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x1802C1584 (--$_Construct_in_place@VMarkupEventSettings@Diagnostics@Microsoft@@AEA_NAEAV-$basic_string_view@.c)
 * Callees:
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::MarkupEventSettings::MarkupEventSettings(
        __int64 a1,
        char a2,
        _QWORD *a3,
        int a4,
        int a5,
        char a6,
        __int64 *a7,
        __int64 *a8,
        int a9,
        _OWORD *a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        _OWORD *a14,
        __int64 *a15,
        _QWORD *a16)
{
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // rax

  *(_QWORD *)a1 = &Microsoft::Diagnostics::MarkupEventSettings::`vftable';
  *(_BYTE *)(a1 + 8) = a2;
  std::wstring::wstring(a1 + 16, a3);
  *(_DWORD *)(a1 + 48) = 60000 * a4;
  *(_DWORD *)(a1 + 52) = a5;
  *(_BYTE *)(a1 + 56) = a6;
  *(_WORD *)(a1 + 57) = 0;
  *(_BYTE *)(a1 + 59) = 0;
  v18 = a7[2];
  a7[2] = 0LL;
  v19 = a7[1];
  a7[1] = 0LL;
  v20 = *a7;
  *a7 = 0LL;
  *(_QWORD *)(a1 + 64) = v20;
  *(_QWORD *)(a1 + 72) = v19;
  *(_QWORD *)(a1 + 80) = v18;
  v21 = a8[2];
  a8[2] = 0LL;
  v22 = a8[1];
  a8[1] = 0LL;
  v23 = *a8;
  *a8 = 0LL;
  *(_QWORD *)(a1 + 88) = v23;
  *(_QWORD *)(a1 + 96) = v22;
  *(_QWORD *)(a1 + 104) = v21;
  *(_DWORD *)(a1 + 112) = a9;
  *(_OWORD *)(a1 + 116) = *a10;
  *(_QWORD *)(a1 + 136) = a11;
  *(_QWORD *)(a1 + 144) = a12;
  *(_QWORD *)(a1 + 152) = a13;
  *(_OWORD *)(a1 + 160) = *a14;
  v24 = a15[2];
  a15[2] = 0LL;
  v25 = a15[1];
  a15[1] = 0LL;
  v26 = *a15;
  *a15 = 0LL;
  *(_QWORD *)(a1 + 176) = v26;
  *(_QWORD *)(a1 + 184) = v25;
  *(_QWORD *)(a1 + 192) = v24;
  std::wstring::wstring(a1 + 200, a16);
  return a1;
}
