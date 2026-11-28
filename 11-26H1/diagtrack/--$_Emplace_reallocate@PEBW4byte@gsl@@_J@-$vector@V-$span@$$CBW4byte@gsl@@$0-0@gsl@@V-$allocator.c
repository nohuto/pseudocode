/*
 * XREFs of ??$_Emplace_reallocate@PEBW4byte@gsl@@_J@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@AEAAPEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAV23@$$QEAPEBW4byte@3@$$QEA_J@Z @ 0x18026B174
 * Callers:
 *     ??$emplace_back@PEBW4byte@gsl@@_J@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@QEAAAEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@$$QEAPEBW4byte@3@$$QEA_J@Z @ 0x18026B340 (--$emplace_back@PEBW4byte@gsl@@_J@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$spa.c)
 * Callees:
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x1800C23C4 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAUtagDIAGNOSTIC_COLLECTION_STATE@@V?$allocator@UtagDIAGNOSTIC_COLLECTION_STATE@@@std@@@std@@YAPEAUtagDIAGNOSTIC_COLLECTION_STATE@@QEAU1@0PEAU1@AEAV?$allocator@UtagDIAGNOSTIC_COLLECTION_STATE@@@0@@Z @ 0x1800EAE50 (--$_Uninitialized_move@PEAUtagDIAGNOSTIC_COLLECTION_STATE@@V-$allocator@UtagDIAGNOSTIC_COLLECTIO.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x180108130 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?_Change_array@?$vector@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUIdleSample@Diagnostics@Microsoft@@_K1@Z @ 0x18014C29C (-_Change_array@-$vector@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@Diagnostics@.c)
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x180166B98 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??1_Simple_reallocation_guard@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180234530 (--1_Simple_reallocation_guard@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V.c)
 */

char *__fastcall std::vector<gsl::span<enum gsl::byte const,-1>>::_Emplace_reallocate<enum gsl::byte const *,__int64>(
        __int64 *a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4)
{
  __int64 v4; // rbp
  __int64 v7; // rax
  __int64 v9; // r15
  __int64 v10; // r14
  unsigned __int64 size_of; // rax
  char *v12; // rax
  __int64 v13; // r8
  char *v14; // rdi
  __int64 v15; // rdx
  char *v16; // rbp
  __int64 v17; // rdx
  char *v18; // r8
  void *v19; // rcx
  _QWORD v21[3]; // [rsp+20h] [rbp-58h] BYREF
  char *v22; // [rsp+38h] [rbp-40h]
  _QWORD *v23; // [rsp+40h] [rbp-38h]

  v4 = *a1;
  v7 = (a1[1] - *a1) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<wil::FailureInfo>::_Xlength();
  v9 = v7 + 1;
  v10 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth(a1, v7 + 1);
  size_of = std::_Get_size_of_n<16>(v10);
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v13 = *a4;
  v21[0] = a1;
  v14 = v12;
  v21[2] = v10;
  v15 = *a3;
  v16 = &v12[(a2 - v4) & 0xFFFFFFFFFFFFFFF0uLL];
  v23 = v16 + 16;
  gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    v16,
    v15,
    v13);
  v17 = a1[1];
  v18 = v14;
  v19 = (void *)*a1;
  v22 = v16;
  if ( a2 != v17 )
  {
    std::_Uninitialized_move<tagDIAGNOSTIC_COLLECTION_STATE *>(v19, a2, v14);
    v17 = a1[1];
    v18 = v16 + 16;
    v19 = (void *)a2;
    v22 = v14;
  }
  std::_Uninitialized_move<tagDIAGNOSTIC_COLLECTION_STATE *>(v19, v17, v18);
  v21[1] = 0LL;
  std::vector<Microsoft::Diagnostics::IdleSample>::_Change_array(a1, (__int64)v14, v9, v10);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Simple_reallocation_guard::~_Simple_reallocation_guard((__int64)v21);
  return v16;
}
