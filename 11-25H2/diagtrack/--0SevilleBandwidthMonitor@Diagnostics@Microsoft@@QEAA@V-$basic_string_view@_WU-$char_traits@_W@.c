/*
 * XREFs of ??0SevilleBandwidthMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$vector@_KV?$allocator@_K@std@@@4@_KK@Z @ 0x1801EAB9C
 * Callers:
 *     ??$make_unique@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV45@AEAKV?$vector@_KV?$allocator@_K@std@@@5@AEA_KAEAK$0A@@std@@YA?AV?$unique_ptr@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0AEAK$$QEAV?$vector@_KV?$allocator@_K@std@@@0@AEA_K1@Z @ 0x1801E9A7C (--$make_unique@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@AEAV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x18002A68C (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAA@XZ @ 0x18002ADDC (--1-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types.c)
 *     ??0BandwidthMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$vector@_KV?$allocator@_K@std@@@4@_KK@Z @ 0x1801E6838 (--0BandwidthMonitor@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SevilleBandwidthMonitor::SevilleBandwidthMonitor(
        __int64 a1,
        __int128 *a2,
        __int128 *a3,
        unsigned int a4,
        __int64 *a5,
        __int64 a6,
        unsigned int a7)
{
  __int64 v9; // r10
  __int64 v10; // rdx
  __int64 v11; // rax
  __int128 v13; // [rsp+40h] [rbp-48h] BYREF
  __int128 v14; // [rsp+50h] [rbp-38h] BYREF
  __int64 v15[5]; // [rsp+60h] [rbp-28h] BYREF

  v9 = a5[2];
  a5[2] = 0LL;
  v10 = a5[1];
  a5[1] = 0LL;
  v11 = *a5;
  *a5 = 0LL;
  v15[0] = v11;
  v15[1] = v10;
  v15[2] = v9;
  v13 = *a3;
  v14 = *a2;
  Microsoft::Diagnostics::BandwidthMonitor::BandwidthMonitor(a1, &v14, &v13, a4, v15, a6, a7);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::SevilleBandwidthMonitor::`vftable';
  std::_Mutex_base::_Mutex_base((struct _Mtx_internal_imp_t *)(a1 + 288), 256);
  *(_DWORD *)(a1 + 320) = -1;
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>(a5);
  return a1;
}
