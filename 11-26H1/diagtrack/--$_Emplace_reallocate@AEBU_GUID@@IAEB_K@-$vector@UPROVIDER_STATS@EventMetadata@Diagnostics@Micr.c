/*
 * XREFs of ??$_Emplace_reallocate@AEBU_GUID@@IAEB_K@?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@QEAU2345@AEBU_GUID@@$$QEAIAEB_K@Z @ 0x180312794
 * Callers:
 *     ??$emplace_back@AEBU_GUID@@IAEB_K@?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@AEBU_GUID@@$$QEAIAEB_K@Z @ 0x1803129D4 (--$emplace_back@AEBU_GUID@@IAEB_K@-$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@.c)
 * Callees:
 *     ??$_Get_size_of_n@$0CA@@std@@YA_K_K@Z @ 0x180077D08 (--$_Get_size_of_n@$0CA@@std@@YA_K_K@Z.c)
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ?_Change_array@?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@_K1@Z @ 0x18018C084 (-_Change_array@-$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V-$allocator@UPROVI.c)
 *     ??$_Uninitialized_move@PEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@0@@Z @ 0x180198A9C (--$_Uninitialized_move@PEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V-$allocator@UPRO.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??1_Reallocation_guard@?$vector@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@V?$allocator@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@@2@@std@@QEAA@XZ @ 0x1802CA400 (--1_Reallocation_guard@-$vector@U-$pair@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@VJso.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>::_Emplace_reallocate<_GUID const &,unsigned int,unsigned __int64 const &>(
        __int64 *a1,
        __int64 a2,
        __int128 *a3,
        int *a4,
        __int64 *a5)
{
  unsigned __int64 v5; // rbx
  __int64 v6; // r14
  __int64 v8; // rax
  unsigned __int64 v11; // rbp
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  unsigned __int64 size_of; // rax
  char *v15; // rax
  char *v16; // r14
  __int64 v17; // rsi
  __int64 v18; // r8
  __int64 v19; // rdx
  int v20; // ecx
  __int128 v21; // xmm0
  __int64 v22; // rdx
  void *v23; // rcx
  _QWORD v25[3]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v26; // [rsp+38h] [rbp-40h]
  char *v27; // [rsp+40h] [rbp-38h]

  v5 = 0x7FFFFFFFFFFFFFFLL;
  v6 = a2 - *a1;
  v8 = (a1[1] - *a1) >> 5;
  if ( v8 == 0x7FFFFFFFFFFFFFFLL )
    std::vector<wil::FailureInfo>::_Xlength();
  v11 = v8 + 1;
  v12 = (a1[2] - *a1) >> 5;
  v13 = v12 >> 1;
  if ( v12 <= 0x7FFFFFFFFFFFFFFLL - (v12 >> 1) )
  {
    v5 = v13 + v12;
    if ( v13 + v12 < v11 )
      v5 = v8 + 1;
  }
  size_of = std::_Get_size_of_n<32>(v5);
  v15 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v16 = &v15[v6 & 0xFFFFFFFFFFFFFFE0uLL];
  v25[0] = a1;
  v17 = (__int64)v15;
  v25[2] = v5;
  v18 = (__int64)v15;
  v19 = *a5;
  v20 = *a4;
  v27 = v16 + 32;
  v21 = *a3;
  *((_DWORD *)v16 + 4) = v20;
  *((_QWORD *)v16 + 3) = v19;
  *(_OWORD *)v16 = v21;
  v22 = a1[1];
  v23 = (void *)*a1;
  v26 = (__int64)v16;
  if ( a2 != v22 )
  {
    std::_Uninitialized_move<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS *>(v23, a2, (__int64)v15);
    v22 = a1[1];
    v18 = (__int64)(v16 + 32);
    v23 = (void *)a2;
    v26 = v17;
  }
  std::_Uninitialized_move<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS *>(v23, v22, v18);
  v25[1] = 0LL;
  std::vector<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>::_Change_array(a1, v17, v11, v5);
  std::vector<std::pair<std::wstring_view,JsonConstIterator>>::_Reallocation_guard::~_Reallocation_guard((__int64)v25);
  return v16;
}
