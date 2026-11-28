/*
 * XREFs of ??$_Emplace_reallocate@AEBJAEB_J@?$vector@V?$tuple@J_J@std@@V?$allocator@V?$tuple@J_J@std@@@2@@std@@AEAAPEAV?$tuple@J_J@1@QEAV21@AEBJAEB_J@Z @ 0x18031C750
 * Callers:
 *     ??$emplace_back@AEBJAEB_J@?$vector@V?$tuple@J_J@std@@V?$allocator@V?$tuple@J_J@std@@@2@@std@@QEAAAEAV?$tuple@J_J@1@AEBJAEB_J@Z @ 0x18031DEAC (--$emplace_back@AEBJAEB_J@-$vector@V-$tuple@J_J@std@@V-$allocator@V-$tuple@J_J@std@@@2@@std@@QEA.c)
 * Callees:
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x1800C23C4 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ?_Change_array@?$vector@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUIdleSample@Diagnostics@Microsoft@@_K1@Z @ 0x18014C29C (-_Change_array@-$vector@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@Diagnostics@.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??1_Simple_reallocation_guard@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180234530 (--1_Simple_reallocation_guard@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V.c)
 *     ??$_Uninitialized_move@PEAV?$tuple@J_J@std@@V?$allocator@V?$tuple@J_J@std@@@2@@std@@YAPEAV?$tuple@J_J@0@QEAV10@0PEAV10@AEAV?$allocator@V?$tuple@J_J@std@@@0@@Z @ 0x18031D714 (--$_Uninitialized_move@PEAV-$tuple@J_J@std@@V-$allocator@V-$tuple@J_J@std@@@2@@std@@YAPEAV-$tupl.c)
 */

char *__fastcall std::vector<std::tuple<long,__int64>>::_Emplace_reallocate<long const &,__int64 const &>(
        __int64 *a1,
        __int64 a2,
        _DWORD *a3,
        __int64 *a4)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // r14
  __int64 v7; // rax
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  unsigned __int64 size_of; // rax
  char *v14; // rax
  __int64 v15; // rcx
  char *v16; // r14
  __int64 v17; // rdi
  char *v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  _QWORD v22[3]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v23; // [rsp+38h] [rbp-40h]
  char *v24; // [rsp+40h] [rbp-38h]

  v4 = 0xFFFFFFFFFFFFFFFLL;
  v5 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<wil::FailureInfo>::_Xlength();
  v10 = v7 + 1;
  v11 = (a1[2] - *a1) >> 4;
  v12 = v11 >> 1;
  if ( v11 <= 0xFFFFFFFFFFFFFFFLL - (v11 >> 1) )
  {
    v4 = v12 + v11;
    if ( v12 + v11 < v10 )
      v4 = v7 + 1;
  }
  size_of = std::_Get_size_of_n<16>(v4);
  v14 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v15 = *a4;
  v16 = &v14[v5 & 0xFFFFFFFFFFFFFFF0uLL];
  v22[0] = a1;
  v17 = (__int64)v14;
  v22[2] = v4;
  v23 = (__int64)v16;
  v18 = v14;
  *(_QWORD *)v16 = v15;
  v24 = v16 + 16;
  *((_DWORD *)v16 + 2) = *a3;
  v19 = a1[1];
  v20 = *a1;
  if ( a2 != v19 )
  {
    std::_Uninitialized_move<std::tuple<long,__int64> *,std::allocator<std::tuple<long,__int64>>>(v20, a2, v14);
    v19 = a1[1];
    v18 = v16 + 16;
    v20 = a2;
    v23 = v17;
  }
  std::_Uninitialized_move<std::tuple<long,__int64> *,std::allocator<std::tuple<long,__int64>>>(v20, v19, v18);
  v22[1] = 0LL;
  std::vector<Microsoft::Diagnostics::IdleSample>::_Change_array(a1, v17, v10, v4);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Simple_reallocation_guard::~_Simple_reallocation_guard((__int64)v22);
  return v16;
}
