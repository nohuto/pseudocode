/*
 * XREFs of ??$_Emplace_reallocate@AEAKAEAK@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAPEAU?$pair@KK@1@QEAU21@AEAK1@Z @ 0x18031C62C
 * Callers:
 *     ?ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1801C2010 (-ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Uninitialized_move@PEAPEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@YAPEAPEBVETWForwarder@Diagnostics@Microsoft@@QEAPEBV123@0PEAPEBV123@AEAV?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@0@@Z @ 0x1800ABFF4 (--$_Uninitialized_move@PEAPEBVETWForwarder@Diagnostics@Microsoft@@V-$allocator@PEBVETWForwarder@.c)
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x1800AC330 (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 *     ?_Change_array@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXQEAU?$pair@KK@2@_K1@Z @ 0x180173488 (-_Change_array@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXQEAU-$pair@KK.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEBA_K_K@Z @ 0x1801DA580 (-_Calculate_growth@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEBA_K_K@Z.c)
 *     ??1_Reallocation_guard@?$vector@PEBGV?$allocator@PEBG@std@@@std@@QEAA@XZ @ 0x18023D464 (--1_Reallocation_guard@-$vector@PEBGV-$allocator@PEBG@std@@@std@@QEAA@XZ.c)
 */

char *__fastcall std::vector<std::pair<unsigned long,unsigned long>>::_Emplace_reallocate<unsigned long &,unsigned long &>(
        __int64 *a1,
        __int64 a2,
        _DWORD *a3,
        _DWORD *a4)
{
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v9; // r15
  __int64 v10; // r14
  unsigned __int64 size_of; // rax
  char *v12; // rdi
  char *v13; // r8
  char *v14; // rsi
  __int64 v15; // rdx
  void *v16; // rcx
  _QWORD v18[3]; // [rsp+20h] [rbp-58h] BYREF
  char *v19; // [rsp+38h] [rbp-40h]
  _DWORD *v20; // [rsp+40h] [rbp-38h]

  v6 = (a2 - *a1) >> 3;
  v7 = (a1[1] - *a1) >> 3;
  if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
    std::vector<wil::FailureInfo>::_Xlength();
  v9 = v7 + 1;
  v10 = std::vector<void *>::_Calculate_growth(a1, v7 + 1);
  size_of = std::_Get_size_of_n<8>(v10);
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v18[0] = a1;
  v13 = v12;
  v18[2] = v10;
  v14 = &v12[8 * v6];
  *(_DWORD *)v14 = *a3;
  *((_DWORD *)v14 + 1) = *a4;
  v15 = a1[1];
  v16 = (void *)*a1;
  v20 = v14 + 8;
  v19 = v14;
  if ( a2 != v15 )
  {
    std::_Uninitialized_move<Microsoft::Diagnostics::ETWForwarder const * *>(v16, a2, v12);
    v15 = a1[1];
    v13 = v14 + 8;
    v16 = (void *)a2;
    v19 = v12;
  }
  std::_Uninitialized_move<Microsoft::Diagnostics::ETWForwarder const * *>(v16, v15, v13);
  v18[1] = 0LL;
  std::vector<std::pair<unsigned long,unsigned long>>::_Change_array(a1, (__int64)v12, v9, v10);
  std::vector<unsigned short const *>::_Reallocation_guard::~_Reallocation_guard((__int64)v18);
  return v14;
}
