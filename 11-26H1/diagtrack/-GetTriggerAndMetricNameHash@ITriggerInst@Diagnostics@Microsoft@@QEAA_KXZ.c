/*
 * XREFs of ?GetTriggerAndMetricNameHash@ITriggerInst@Diagnostics@Microsoft@@QEAA_KXZ @ 0x180178088
 * Callers:
 *     ?ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18005F140 (-ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_p.c)
 * Callees:
 *     ??$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1_N@Z @ 0x180027020 (--$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@XZ @ 0x180097C94 (-GetMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIMetricEventSet.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x1800AE170 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x1800AE930 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ITriggerInst::GetTriggerAndMetricNameHash(
        Microsoft::Diagnostics::ITriggerInst *this)
{
  _QWORD *v2; // rax
  const void *v3; // rdx
  unsigned __int64 v4; // r8
  char *v5; // rdx
  __int64 v7; // rax
  __m128i v8; // [rsp+20h] [rbp-E0h] BYREF
  __m128i v9; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+40h] [rbp-C0h] BYREF
  std::_Ref_count_base *v11; // [rsp+48h] [rbp-B8h]
  void *v12[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v13; // [rsp+60h] [rbp-A0h]
  _BYTE v14[192]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v15; // [rsp+130h] [rbp+30h]
  __int64 v16; // [rsp+190h] [rbp+90h]
  char v17; // [rsp+198h] [rbp+98h]

  v2 = (_QWORD *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)this + 120LL))(this);
  v3 = v2 + 2;
  if ( v2[5] > 7uLL )
    v3 = (const void *)v2[2];
  v4 = v2[4];
  *(_OWORD *)v12 = 0LL;
  v13 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(v12, v3, v4);
  v9.m128i_i64[0] = (__int64)L".";
  v9.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L".");
  v8.m128i_i64[0] = (__int64)L"-";
  v8.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"-");
  Microsoft::Diagnostics::Utils::String::ReplaceAllImpl<wchar_t>(v12, &v8, &v9, 1);
  v16 = 0LL;
  v17 = 0;
  v15 = 0LL;
  v5 = (char *)v12;
  if ( *((_QWORD *)&v13 + 1) > 7uLL )
    v5 = (char *)v12[0];
  SpookyHash::Update((SpookyHash *)v14, v5, 2 * v13);
  Microsoft::Diagnostics::ITriggerInst::GetMetricEventSettings(this, &v10);
  if ( v10 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __m128i *))(*(_QWORD *)v10 + 16LL))(v10, &v9);
    SpookyHash::Update((SpookyHash *)v14, *(char **)v7, 2LL * *(_QWORD *)(v7 + 8));
  }
  v8.m128i_i64[0] = 0LL;
  v9.m128i_i64[0] = 0LL;
  SpookyHash::Final((SpookyHash *)v14, (unsigned __int64 *)&v8, (unsigned __int64 *)&v9);
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
  std::wstring::_Tidy_deallocate((__int64)v12);
  return v8.m128i_i64[0];
}
