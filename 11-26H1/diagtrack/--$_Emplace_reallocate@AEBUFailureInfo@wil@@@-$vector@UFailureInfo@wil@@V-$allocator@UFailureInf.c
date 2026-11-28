/*
 * XREFs of ??$_Emplace_reallocate@AEBUFailureInfo@wil@@@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@AEAAPEAUFailureInfo@wil@@QEAU23@AEBU23@@Z @ 0x1802CCB00
 * Callers:
 *     wil::details::ThreadFailureCallbackFn__Microsoft::Diagnostics::ScenarioXmlLoader::LoadScenario_::_33_::_lambda_1___::NotifyFailure @ 0x1802CCD50 (wil--details--ThreadFailureCallbackFn__Microsoft--Diagnostics--ScenarioXmlLoader--L_ea_1802CCD50.c)
 * Callees:
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0JI@@std@@YA_K_K@Z @ 0x1801EBD64 (--$_Get_size_of_n@$0JI@@std@@YA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAUFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@YAPEAUFailureInfo@wil@@QEAU12@0PEAU12@AEAV?$allocator@UFailureInfo@wil@@@0@@Z @ 0x1802CCCC4 (--$_Uninitialized_move@PEAUFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@YAPEAUFai.c)
 *     ??1_Reallocation_guard@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@QEAA@XZ @ 0x1802CCD20 (--1_Reallocation_guard@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@QEA.c)
 *     ?_Change_array@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@AEAAXQEAUFailureInfo@wil@@_K1@Z @ 0x1802CCDE4 (-_Change_array@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@AEAAXQEAUFa.c)
 */

char *__fastcall std::vector<wil::FailureInfo>::_Emplace_reallocate<wil::FailureInfo const &>(
        _QWORD *a1,
        __int64 a2,
        __int128 *a3)
{
  unsigned __int64 v4; // rbx
  __int64 v7; // r15
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 size_of; // rax
  char *v13; // rax
  __int128 v14; // xmm0
  char *v15; // rdi
  char *v16; // r8
  char *v17; // r15
  __int128 v18; // xmm1
  __int64 v19; // rdx
  __int64 v20; // rcx
  _QWORD *v22; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v23; // [rsp+30h] [rbp-48h]
  char *v24; // [rsp+38h] [rbp-40h]
  char *v25; // [rsp+40h] [rbp-38h]

  v4 = 0x1AF286BCA1AF286LL;
  v7 = (a2 - *a1) / 152;
  v8 = 0x86BCA1AF286BCA1BuLL * ((__int64)(a1[1] - *a1) >> 3);
  if ( v8 == 0x1AF286BCA1AF286LL )
    std::vector<wil::FailureInfo>::_Xlength();
  v9 = v8 + 1;
  v10 = 0x86BCA1AF286BCA1BuLL * ((__int64)(a1[2] - *a1) >> 3);
  v11 = v10 >> 1;
  if ( v10 <= 0x1AF286BCA1AF286LL - (v10 >> 1) )
  {
    v4 = v11 + v10;
    if ( v11 + v10 < v9 )
      v4 = v8 + 1;
  }
  size_of = std::_Get_size_of_n<152>(v4);
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = *a3;
  v15 = v13;
  v22 = a1;
  v23 = v4;
  v16 = v13;
  v17 = &v13[152 * v7];
  v24 = v17;
  *(_OWORD *)v17 = v14;
  v18 = a3[1];
  v25 = v17 + 152;
  *((_OWORD *)v17 + 1) = v18;
  *((_OWORD *)v17 + 2) = a3[2];
  *((_OWORD *)v17 + 3) = a3[3];
  *((_OWORD *)v17 + 4) = a3[4];
  *((_OWORD *)v17 + 5) = a3[5];
  *((_OWORD *)v17 + 6) = a3[6];
  *((_OWORD *)v17 + 7) = a3[7];
  *((_OWORD *)v17 + 8) = a3[8];
  *((_QWORD *)v17 + 18) = *((_QWORD *)a3 + 18);
  v19 = a1[1];
  v20 = *a1;
  if ( a2 != v19 )
  {
    std::_Uninitialized_move<wil::FailureInfo *>(v20, a2, v13);
    v19 = a1[1];
    v16 = v17 + 152;
    v20 = a2;
    v24 = v15;
  }
  std::_Uninitialized_move<wil::FailureInfo *>(v20, v19, v16);
  std::vector<wil::FailureInfo>::_Change_array(a1, v15, v9, v4, v22, 0LL, v23, v24, v25);
  std::vector<wil::FailureInfo>::_Reallocation_guard::~_Reallocation_guard(&v22);
  return v17;
}
