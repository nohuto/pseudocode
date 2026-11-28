/*
 * XREFs of ??$_Emplace_reallocate@$$V@?$vector@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAPEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@1@QEAV21@@Z @ 0x1802AA734
 * Callers:
 *     ??$emplace_back@$$V@?$vector@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@1@XZ @ 0x1802AA9AC (--$emplace_back@$$V@-$vector@V-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSampl.c)
 * Callees:
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x18008B0C0 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Uninitialized_copy@PEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@PEAV12@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@YAPEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@0@PEAV10@00AEAV?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x1802AA8A8 (--$_Uninitialized_copy@PEAV-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@D.c)
 *     ??$_Uninitialized_move@PEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@YAPEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x1802AA914 (--$_Uninitialized_move@PEAV-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@D.c)
 *     ??$construct@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@$$V@?$_Default_allocator_traits@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@SAXAEAV?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@1@QEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1802AA980 (--$construct@V-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@Diagnostics@Mi.c)
 *     ??1_Reallocation_guard@?$vector@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1802AAC2C (--1_Reallocation_guard@-$vector@V-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSa.c)
 *     ?_Change_array@?$vector@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXQEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@2@_K1@Z @ 0x1802AADE4 (-_Change_array@-$vector@V-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@Dia.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall std::vector<std::deque<Microsoft::Diagnostics::IdleSample>>::_Emplace_reallocate<>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v4; // r14
  unsigned __int64 v5; // rbp
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 size_of; // rax
  char *v11; // rsi
  __int64 v12; // rcx
  char *v13; // r14
  __int64 v14; // rdx
  __int64 v15; // rcx
  _QWORD *v17; // [rsp+20h] [rbp-48h] BYREF
  char *v18; // [rsp+28h] [rbp-40h]
  unsigned __int64 v19; // [rsp+30h] [rbp-38h]
  char *v20; // [rsp+38h] [rbp-30h]
  char *v21; // [rsp+40h] [rbp-28h]

  v4 = (a2 - *a1) / 40;
  v5 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a1[1] - *a1) >> 3);
  v6 = 0x666666666666666LL;
  if ( v5 == 0x666666666666666LL )
    std::vector<wil::FailureInfo>::_Xlength();
  v7 = v5 + 1;
  v8 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a1[2] - *a1) >> 3);
  v9 = v8 >> 1;
  if ( v8 <= 0x666666666666666LL - (v8 >> 1) )
  {
    v6 = v9 + v8;
    if ( v9 + v8 < v7 )
      v6 = v7;
  }
  size_of = std::_Get_size_of_n<40>(v6);
  v11 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v12 = 5 * v4;
  v13 = &v11[40 * v4];
  v17 = a1;
  v18 = v11;
  v19 = v6;
  v21 = v13 + 40;
  std::_Default_allocator_traits<std::allocator<std::deque<Microsoft::Diagnostics::IdleSample>>>::construct<std::deque<Microsoft::Diagnostics::IdleSample>,>(
    v12,
    v13);
  v20 = v13;
  v14 = a1[1];
  v15 = *a1;
  if ( a2 == v14 )
  {
    std::_Uninitialized_copy<std::deque<Microsoft::Diagnostics::IdleSample> *,std::deque<Microsoft::Diagnostics::IdleSample> *,std::allocator<std::deque<Microsoft::Diagnostics::IdleSample>>>(
      v15,
      v14,
      v11,
      a1);
  }
  else
  {
    std::_Uninitialized_move<std::deque<Microsoft::Diagnostics::IdleSample> *,std::allocator<std::deque<Microsoft::Diagnostics::IdleSample>>>(
      v15,
      a2,
      v11,
      a1);
    v20 = v11;
    std::_Uninitialized_move<std::deque<Microsoft::Diagnostics::IdleSample> *,std::allocator<std::deque<Microsoft::Diagnostics::IdleSample>>>(
      a2,
      a1[1],
      v13 + 40,
      a1);
  }
  v18 = 0LL;
  std::vector<std::deque<Microsoft::Diagnostics::IdleSample>>::_Change_array(a1, v11, v7, v6);
  std::vector<std::deque<Microsoft::Diagnostics::IdleSample>>::_Reallocation_guard::~_Reallocation_guard(&v17);
  return v13;
}
