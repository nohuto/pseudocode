/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18027DDA4
 * Callers:
 *     ??0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F2A74 (--0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Uninitialized_move@PEAPEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@YAPEAPEBVETWForwarder@Diagnostics@Microsoft@@QEAPEBV123@0PEAPEBV123@AEAV?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@0@@Z @ 0x1800ABFF4 (--$_Uninitialized_move@PEAPEBVETWForwarder@Diagnostics@Microsoft@@V-$allocator@PEBVETWForwarder@.c)
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x1800AC330 (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 *     ?_Change_array@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXQEAU?$pair@KK@2@_K1@Z @ 0x180173488 (-_Change_array@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXQEAU-$pair@KK.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEBA_K_K@Z @ 0x1801DA580 (-_Calculate_growth@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEBA_K_K@Z.c)
 *     ??1_Reallocation_guard@?$vector@PEBGV?$allocator@PEBG@std@@@std@@QEAA@XZ @ 0x18023D464 (--1_Reallocation_guard@-$vector@PEBGV-$allocator@PEBG@std@@@std@@QEAA@XZ.c)
 */

void __fastcall std::vector<std::pair<unsigned long,unsigned long>>::_Resize_reallocate<std::_Value_init_tag>(
        __int64 *a1)
{
  __int64 v1; // rbx
  __int64 v3; // rbp
  unsigned __int64 size_of; // rax
  char *v5; // rax
  __int64 v6; // rsi
  char *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rdx
  _QWORD v10[7]; // [rsp+20h] [rbp-38h] BYREF

  v1 = (a1[1] - *a1) >> 3;
  v3 = std::vector<void *>::_Calculate_growth(a1, 0xCuLL);
  size_of = std::_Get_size_of_n<8>(v3);
  v5 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v10[0] = a1;
  v10[2] = v3;
  v6 = (__int64)v5;
  v7 = &v5[8 * v1];
  v10[3] = v7;
  v8 = 12 - v1;
  if ( v1 != 12 )
  {
    do
    {
      *(_QWORD *)v7 = 0LL;
      v7 += 8;
      --v8;
    }
    while ( v8 );
  }
  v9 = a1[1];
  v10[4] = v7;
  std::_Uninitialized_move<Microsoft::Diagnostics::ETWForwarder const * *>((void *)*a1, v9, v5);
  v10[1] = 0LL;
  std::vector<std::pair<unsigned long,unsigned long>>::_Change_array(a1, v6, 12LL, v3);
  std::vector<unsigned short const *>::_Reallocation_guard::~_Reallocation_guard((__int64)v10);
}
