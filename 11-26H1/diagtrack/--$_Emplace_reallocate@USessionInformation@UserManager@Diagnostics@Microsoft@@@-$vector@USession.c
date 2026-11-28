/*
 * XREFs of ??$_Emplace_reallocate@USessionInformation@UserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUSessionInformation@UserManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1801B33A8
 * Callers:
 *     ??$emplace@USessionInformation@UserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@$$QEAUSessionInformation@UserManager@Diagnostics@Microsoft@@@Z @ 0x18013D910 (--$emplace@USessionInformation@UserManager@Diagnostics@Microsoft@@@-$vector@USessionInformation@.c)
 * Callees:
 *     ??$_Get_size_of_n@$0CA@@std@@YA_K_K@Z @ 0x180077D08 (--$_Get_size_of_n@$0CA@@std@@YA_K_K@Z.c)
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAUSessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUSessionInformation@UserManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801E7B40 (--$_Uninitialized_move@PEAUSessionInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@US.c)
 *     ?_Change_array@?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUSessionInformation@UserManager@Diagnostics@Microsoft@@_K1@Z @ 0x1801EAF88 (-_Change_array@-$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@USes.c)
 *     ??1_Reallocation_guard@?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18024FB9C (--1_Reallocation_guard@-$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V-$alloca.c)
 */

unsigned __int64 __fastcall std::vector<Microsoft::Diagnostics::UserManager::SessionInformation>::_Emplace_reallocate<Microsoft::Diagnostics::UserManager::SessionInformation>(
        _QWORD *a1,
        __int64 a2,
        int *a3)
{
  unsigned __int64 v3; // rbx
  __int64 v4; // r14
  __int64 v6; // rax
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 size_of; // rax
  __int64 v13; // rax
  int v14; // ecx
  unsigned __int64 v15; // r14
  __int64 v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  _QWORD *v24; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v25; // [rsp+30h] [rbp-48h]
  unsigned __int64 v26; // [rsp+38h] [rbp-40h]
  unsigned __int64 v27; // [rsp+40h] [rbp-38h]

  v3 = 0x7FFFFFFFFFFFFFFLL;
  v4 = a2 - *a1;
  v6 = (__int64)(a1[1] - *a1) >> 5;
  if ( v6 == 0x7FFFFFFFFFFFFFFLL )
    std::vector<wil::FailureInfo>::_Xlength();
  v9 = v6 + 1;
  v10 = (__int64)(a1[2] - *a1) >> 5;
  v11 = v10 >> 1;
  if ( v10 <= 0x7FFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v3 = v11 + v10;
    if ( v11 + v10 < v9 )
      v3 = v6 + 1;
  }
  size_of = std::_Get_size_of_n<32>(v3);
  v13 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = *a3;
  v24 = a1;
  v15 = v13 + (v4 & 0xFFFFFFFFFFFFFFE0uLL);
  v25 = v3;
  v16 = v13;
  v26 = v15;
  *(_DWORD *)v15 = v14;
  v17 = *((_QWORD *)a3 + 3);
  v18 = *((_QWORD *)a3 + 2);
  v19 = *((_QWORD *)a3 + 1);
  *((_QWORD *)a3 + 3) = 0LL;
  *((_QWORD *)a3 + 2) = 0LL;
  *((_QWORD *)a3 + 1) = 0LL;
  v20 = v16;
  *(_QWORD *)(v15 + 8) = v19;
  *(_QWORD *)(v15 + 16) = v18;
  *(_QWORD *)(v15 + 24) = v17;
  v21 = a1[1];
  v22 = *a1;
  v27 = v15 + 32;
  if ( a2 != v21 )
  {
    std::_Uninitialized_move<Microsoft::Diagnostics::UserManager::SessionInformation *>(v22, a2, v16);
    v21 = a1[1];
    v20 = v15 + 32;
    v22 = a2;
    v26 = v16;
  }
  std::_Uninitialized_move<Microsoft::Diagnostics::UserManager::SessionInformation *>(v22, v21, v20);
  std::vector<Microsoft::Diagnostics::UserManager::SessionInformation>::_Change_array(
    a1,
    v16,
    v9,
    v3,
    v24,
    0LL,
    v25,
    v26,
    v27);
  std::vector<Microsoft::Diagnostics::UserManager::SessionInformation>::_Reallocation_guard::~_Reallocation_guard(&v24);
  return v15;
}
