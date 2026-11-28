/*
 * XREFs of ??$_Reallocate@$0A@@?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEAAXAEA_K@Z @ 0x18031293C
 * Callers:
 *     ?GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18010F648 (-GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV-$vector@UPROVIDE.c)
 * Callees:
 *     ??$_Get_size_of_n@$0CA@@std@@YA_K_K@Z @ 0x180077D08 (--$_Get_size_of_n@$0CA@@std@@YA_K_K@Z.c)
 *     ?_Change_array@?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@_K1@Z @ 0x18018C084 (-_Change_array@-$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V-$allocator@UPROVI.c)
 *     ??$_Uninitialized_move@PEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@0@@Z @ 0x180198A9C (--$_Uninitialized_move@PEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V-$allocator@UPRO.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??1_Reallocation_guard@?$vector@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@V?$allocator@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@@2@@std@@QEAA@XZ @ 0x1802CA400 (--1_Reallocation_guard@-$vector@U-$pair@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@VJso.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>::_Reallocate<0>(
        __int64 *a1,
        unsigned __int64 *a2)
{
  __int64 v4; // rdi
  unsigned __int64 size_of; // rax
  void *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rbx
  void *v9; // rcx
  __int64 v10; // r9
  _QWORD v11[5]; // [rsp+20h] [rbp-28h] BYREF

  v4 = (a1[1] - *a1) >> 5;
  size_of = std::_Get_size_of_n<32>(*a2);
  v6 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v7 = a1[1];
  v8 = (__int64)v6;
  v11[2] = *a2;
  v9 = (void *)*a1;
  v11[0] = a1;
  std::_Uninitialized_move<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS *>(v9, v7, (__int64)v6);
  v10 = *a2;
  v11[1] = 0LL;
  std::vector<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>::_Change_array(a1, v8, v4, v10);
  std::vector<std::pair<std::wstring_view,JsonConstIterator>>::_Reallocation_guard::~_Reallocation_guard((__int64)v11);
}
