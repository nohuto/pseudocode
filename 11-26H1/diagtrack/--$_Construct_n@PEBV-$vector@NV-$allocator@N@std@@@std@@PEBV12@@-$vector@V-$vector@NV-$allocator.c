/*
 * XREFs of ??$_Construct_n@PEBV?$vector@NV?$allocator@N@std@@@std@@PEBV12@@?$vector@V?$vector@NV?$allocator@N@std@@@std@@V?$allocator@V?$vector@NV?$allocator@N@std@@@std@@@2@@std@@AEAAX_K$$QEAPEBV?$vector@NV?$allocator@N@std@@@1@1@Z @ 0x18027B5A4
 * Callers:
 *     ??0RegionMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18027BB20 (--0RegionMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Get_size_of_n@$0BI@@std@@YA_K_K@Z @ 0x18014DC80 (--$_Get_size_of_n@$0BI@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Uninitialized_copy@PEBV?$vector@NV?$allocator@N@std@@@std@@PEBV12@V?$allocator@V?$vector@NV?$allocator@N@std@@@std@@@2@@std@@YAPEAV?$vector@NV?$allocator@N@std@@@0@PEBV10@0PEAV10@AEAV?$allocator@V?$vector@NV?$allocator@N@std@@@std@@@0@@Z @ 0x18027B688 (--$_Uninitialized_copy@PEBV-$vector@NV-$allocator@N@std@@@std@@PEBV12@V-$allocator@V-$vector@NV-.c)
 *     ??1?$_Tidy_guard@V?$vector@V?$vector@NV?$allocator@N@std@@@std@@V?$allocator@V?$vector@NV?$allocator@N@std@@@std@@@2@@std@@@std@@QEAA@XZ @ 0x18027BDAC (--1-$_Tidy_guard@V-$vector@V-$vector@NV-$allocator@N@std@@@std@@V-$allocator@V-$vector@NV-$alloc.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<std::vector<double>>::_Construct_n<std::vector<double> const *,std::vector<double> const *>(
        _QWORD *a1,
        unsigned __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  unsigned __int64 size_of; // rax
  char *v9; // rax
  _QWORD *v10; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 )
  {
    if ( a2 > 0xAAAAAAAAAAAAAAALL )
      std::vector<wil::FailureInfo>::_Xlength();
    size_of = std::_Get_size_of_n<24>(a2);
    v9 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
    *a1 = v9;
    a1[1] = v9;
    a1[2] = &v9[24 * a2];
    v10 = a1;
    a1[1] = std::_Uninitialized_copy<std::vector<double> const *,std::vector<double> const *,std::allocator<std::vector<double>>>(
              *a3,
              *a4,
              v9,
              a1);
    v10 = 0LL;
    std::_Tidy_guard<std::vector<std::vector<double>>>::~_Tidy_guard<std::vector<std::vector<double>>>(&v10);
  }
}
