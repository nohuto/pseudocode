/*
 * XREFs of ??$_Emplace_reallocate@V?$unique_ptr@VIdleCPUResource@Diagnostics@Microsoft@@U?$default_delete@VIdleCPUResource@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAPEAV?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@1@QEAV21@$$QEAV?$unique_ptr@VIdleCPUResource@Diagnostics@Microsoft@@U?$default_delete@VIdleCPUResource@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1802AA1AC
 * Callers:
 *     ??$emplace_back@V?$unique_ptr@VIdleDiskResource@Diagnostics@Microsoft@@U?$default_delete@VIdleDiskResource@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@1@$$QEAV?$unique_ptr@VIdleDiskResource@Diagnostics@Microsoft@@U?$default_delete@VIdleDiskResource@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1802AA308 (--$emplace_back@V-$unique_ptr@VIdleDiskResource@Diagnostics@Microsoft@@U-$default_delete@VIdleDi.c)
 * Callees:
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x1800AC330 (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEBA_K_K@Z @ 0x1801DA580 (-_Calculate_growth@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEBA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAV?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@YAPEAV?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x1802AA2C8 (--$_Uninitialized_move@PEAV-$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U-$default_delete@.c)
 *     ??1_Reallocation_guard@?$vector@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1802AA59C (--1_Reallocation_guard@-$vector@V-$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U-$default_d.c)
 *     ?_Change_array@?$vector@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXQEAV?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@2@_K1@Z @ 0x1802AA5D8 (-_Change_array@-$vector@V-$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U-$default_delete@VI.c)
 */

char *__fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::IIdleResource>>::_Emplace_reallocate<std::unique_ptr<Microsoft::Diagnostics::IdleCPUResource>>(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v8; // r15
  unsigned __int64 v9; // r14
  unsigned __int64 size_of; // rax
  char *v11; // rax
  __int64 v12; // rcx
  char *v13; // rdi
  _QWORD *v14; // r8
  char *v15; // rsi
  __int64 v16; // rdx
  __int64 v17; // rcx
  _QWORD *v19; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v20; // [rsp+30h] [rbp-48h]
  char *v21; // [rsp+38h] [rbp-40h]
  _QWORD *v22; // [rsp+40h] [rbp-38h]

  v5 = (a2 - *a1) >> 3;
  v6 = (__int64)(a1[1] - *a1) >> 3;
  if ( v6 == 0x1FFFFFFFFFFFFFFFLL )
    std::vector<wil::FailureInfo>::_Xlength();
  v8 = v6 + 1;
  v9 = std::vector<void *>::_Calculate_growth(a1, v6 + 1);
  size_of = std::_Get_size_of_n<8>(v9);
  v11 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v12 = *a3;
  v13 = v11;
  *a3 = 0LL;
  v14 = v11;
  v19 = a1;
  v15 = &v11[8 * v5];
  v20 = v9;
  *(_QWORD *)v15 = v12;
  v16 = a1[1];
  v17 = *a1;
  v22 = v15 + 8;
  v21 = v15;
  if ( a2 != v16 )
  {
    std::_Uninitialized_move<std::unique_ptr<Microsoft::Diagnostics::IIdleResource> *,std::allocator<std::unique_ptr<Microsoft::Diagnostics::IIdleResource>>>(
      v17,
      a2,
      v11);
    v16 = a1[1];
    v14 = v15 + 8;
    v17 = a2;
    v21 = v13;
  }
  std::_Uninitialized_move<std::unique_ptr<Microsoft::Diagnostics::IIdleResource> *,std::allocator<std::unique_ptr<Microsoft::Diagnostics::IIdleResource>>>(
    v17,
    v16,
    v14);
  std::vector<std::unique_ptr<Microsoft::Diagnostics::IIdleResource>>::_Change_array(
    a1,
    v13,
    v8,
    v9,
    v19,
    0LL,
    v20,
    v21,
    v22);
  std::vector<std::unique_ptr<Microsoft::Diagnostics::IIdleResource>>::_Reallocation_guard::~_Reallocation_guard(&v19);
  return v15;
}
