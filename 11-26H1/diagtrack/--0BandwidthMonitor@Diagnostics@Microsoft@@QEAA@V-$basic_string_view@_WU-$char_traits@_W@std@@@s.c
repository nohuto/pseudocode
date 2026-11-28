/*
 * XREFs of ??0BandwidthMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$vector@_KV?$allocator@_K@std@@@4@_KK@Z @ 0x18023EE84
 * Callers:
 *     ??$make_unique@VBandwidthMonitor@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV45@AEAKV?$vector@_KV?$allocator@_K@std@@@5@AEA_KAEAK$0A@@std@@YA?AV?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0AEAK$$QEAV?$vector@_KV?$allocator@_K@std@@@0@AEA_K1@Z @ 0x1802353B4 (--$make_unique@VBandwidthMonitor@Diagnostics@Microsoft@@AEAV-$basic_string_view@_WU-$char_traits.c)
 *     ??0SevilleBandwidthMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$vector@_KV?$allocator@_K@std@@@4@_KK@Z @ 0x1802414E8 (--0SevilleBandwidthMonitor@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@.c)
 * Callees:
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAA@XZ @ 0x1800AA4AC (--1-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??0?$atomic@UBitTimePair64@@@std@@QEAA@UBitTimePair64@@@Z @ 0x180198C24 (--0-$atomic@UBitTimePair64@@@std@@QEAA@UBitTimePair64@@@Z.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@_K@Diagnostics@Microsoft@@SA?AV123@AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x18025E0D0 (-CreateOneSettingsRegistryConfig@-$DynamicConfig@_K@Diagnostics@Microsoft@@SA-AV123@AEB_KV-$basi.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::BandwidthMonitor::BandwidthMonitor(
        __int64 a1,
        _QWORD *a2,
        __int128 *a3,
        unsigned int a4,
        __int64 *a5,
        __int64 a6,
        unsigned int a7)
{
  __int64 v7; // rbx
  __int64 *v11; // r15
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  unsigned __int64 v15; // rax
  __int128 v17; // [rsp+40h] [rbp-48h] BYREF
  __int128 v18; // [rsp+50h] [rbp-38h] BYREF
  __int128 v19; // [rsp+60h] [rbp-28h] BYREF
  __int64 v20; // [rsp+98h] [rbp+10h] BYREF

  v7 = a4;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::BandwidthMonitor::`vftable';
  *(_BYTE *)(a1 + 8) = 1;
  std::wstring::wstring(a1 + 16, a2);
  v11 = a5;
  v12 = a5[2];
  a5[2] = 0LL;
  v13 = v11[1];
  v11[1] = 0LL;
  v14 = *v11;
  *v11 = 0LL;
  *(_QWORD *)(a1 + 48) = v14;
  *(_QWORD *)(a1 + 56) = v13;
  *(_QWORD *)(a1 + 64) = v12;
  v20 = v7;
  v17 = *a3;
  v18 = *(_OWORD *)&off_1803A9CD0;
  v19 = *(_OWORD *)a2;
  Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::CreateOneSettingsRegistryConfig(
    a1 + 72,
    (unsigned int)&v20,
    (unsigned int)&v19,
    (unsigned int)&v18,
    (__int64)&v17);
  std::atomic<BitTimePair64>::atomic<BitTimePair64>((_QWORD *)(a1 + 312), 0LL);
  *(_QWORD *)(a1 + 320) = a6;
  v15 = a7;
  *(_DWORD *)(a1 + 328) = a7;
  if ( v15 > (__int64)(*(_QWORD *)(a1 + 56) - *(_QWORD *)(a1 + 48)) >> 3 )
    *(_DWORD *)(a1 + 328) = 0;
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>(v11);
  return a1;
}
