/*
 * XREFs of ?GetTriggerAndMetricNameHash@ITriggerInst@Diagnostics@Microsoft@@QEAA_KXZ @ 0x18013C8BC
 * Callers:
 *     ?ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800ADA64 (-ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_p.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180090760 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x180090D00 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     ??$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1_N@Z @ 0x1800916B8 (--$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@XZ @ 0x1800AE6D8 (-GetMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIMetricEventSet.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int64 __fastcall Microsoft::Diagnostics::ITriggerInst::GetTriggerAndMetricNameHash(
        Microsoft::Diagnostics::ITriggerInst *this)
{
  __int64 v2; // rax
  const void *v3; // rax
  __int64 v4; // r8
  unsigned __int64 v5; // r8
  char *v6; // rax
  size_t v7; // r8
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned __int64 v11[2]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v12[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C0h] BYREF
  std::_Ref_count_base *v14; // [rsp+48h] [rbp-B8h]
  __int128 v15; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v16; // [rsp+60h] [rbp-A0h]
  __int64 v17; // [rsp+68h] [rbp-98h]
  _BYTE v18[192]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v19; // [rsp+130h] [rbp+30h]
  __int64 v20; // [rsp+190h] [rbp+90h]
  char v21; // [rsp+198h] [rbp+98h]

  v2 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)this + 120LL))(this);
  v3 = (const void *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v2 + 16);
  v5 = *(_QWORD *)(v4 + 16);
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)&v15, v3, v5);
  v12[0] = (unsigned __int64)L".";
  v12[1] = 1LL;
  v11[0] = (unsigned __int64)L"-";
  v11[1] = 1LL;
  Microsoft::Diagnostics::Utils::String::ReplaceAllImpl<wchar_t>((__int64)&v15, (__m128i *)v11, (__m128i *)v12, 1);
  v20 = 0LL;
  v21 = 0;
  v19 = 0LL;
  v6 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v15);
  SpookyHash::Update((SpookyHash *)v18, v6, v7);
  Microsoft::Diagnostics::ITriggerInst::GetMetricEventSettings(this, &v13);
  if ( v13 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v13 + 16LL))(v13, v12);
    SpookyHash::Update((SpookyHash *)v18, *(char **)v8, 2LL * *(_QWORD *)(v8 + 8));
  }
  v11[0] = 0LL;
  v12[0] = 0LL;
  SpookyHash::Final((SpookyHash *)v18, v11, v12);
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v15) )
    std::wstring::_Deallocate_for_capacity(v9, v15, v17);
  return v11[0];
}
