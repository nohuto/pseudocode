/*
 * XREFs of ??$_Emplace_reallocate@V?$task@X@Concurrency@@@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@AEAAPEAV?$task@X@Concurrency@@QEAV23@$$QEAV23@@Z @ 0x1800F866C
 * Callers:
 *     ?DeleteIMEHistory@@YAJ_N@Z @ 0x1800FA36C (-DeleteIMEHistory@@YAJ_N@Z.c)
 *     ?DeleteUserDictionary@@YAJXZ @ 0x1800FCD6C (-DeleteUserDictionary@@YAJXZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18001ED28 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Xlength@?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@CAXXZ @ 0x180047ED4 (-_Xlength@-$vector@UDISPLAYCONFIG_MODE_INFO@@V-$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@.c)
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x1800778A4 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAV?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@YAPEAV?$task@X@Concurrency@@QEAV12@0PEAV12@AEAV?$allocator@V?$task@X@Concurrency@@@0@@Z @ 0x1800F8F64 (--$_Uninitialized_move@PEAV-$task@X@Concurrency@@V-$allocator@V-$task@X@Concurrency@@@std@@@std@.c)
 *     ??1_Reallocation_guard@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@QEAA@XZ @ 0x1800F9C14 (--1_Reallocation_guard@-$vector@V-$task@X@Concurrency@@V-$allocator@V-$task@X@Concurrency@@@std@.c)
 *     ?_Change_array@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@AEAAXQEAV?$task@X@Concurrency@@_K1@Z @ 0x1800FA8B0 (-_Change_array@-$vector@V-$task@X@Concurrency@@V-$allocator@V-$task@X@Concurrency@@@std@@@std@@A.c)
 */

char *__fastcall std::vector<Concurrency::task<void>>::_Emplace_reallocate<Concurrency::task<void>>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned __int64 v3; // rbx
  __int64 v4; // r14
  __int64 v6; // rax
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  size_t size_of; // rax
  char *v13; // rax
  char *v14; // r14
  char *v15; // rsi
  _QWORD *v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  _QWORD *v20; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v21; // [rsp+30h] [rbp-48h]
  char *v22; // [rsp+38h] [rbp-40h]
  _QWORD *v23; // [rsp+40h] [rbp-38h]

  v3 = 0xFFFFFFFFFFFFFFFLL;
  v4 = a2 - *a1;
  v6 = (__int64)(a1[1] - *a1) >> 4;
  if ( v6 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<DISPLAYCONFIG_MODE_INFO>::_Xlength();
  v9 = v6 + 1;
  v10 = (__int64)(a1[2] - *a1) >> 4;
  v11 = v10 >> 1;
  if ( v10 <= 0xFFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v3 = v11 + v10;
    if ( v11 + v10 < v9 )
      v3 = v6 + 1;
  }
  size_of = std::_Get_size_of_n<16>(v3);
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v20 = a1;
  v21 = v3;
  v14 = &v13[v4 & 0xFFFFFFFFFFFFFFF0uLL];
  v15 = v13;
  v22 = v14;
  v16 = v13;
  *(_QWORD *)v14 = 0LL;
  *((_QWORD *)v14 + 1) = 0LL;
  *(_QWORD *)v14 = *a3;
  *((_QWORD *)v14 + 1) = a3[1];
  *a3 = 0LL;
  a3[1] = 0LL;
  v17 = a1[1];
  v18 = *a1;
  v23 = v14 + 16;
  if ( a2 != v17 )
  {
    std::_Uninitialized_move<Concurrency::task<void> *,std::allocator<Concurrency::task<void>>>(v18, a2, v13);
    v17 = a1[1];
    v16 = v14 + 16;
    v18 = a2;
    v22 = v15;
  }
  std::_Uninitialized_move<Concurrency::task<void> *,std::allocator<Concurrency::task<void>>>(v18, v17, v16);
  std::vector<Concurrency::task<void>>::_Change_array(a1, v15, v9, v3, v20, 0LL, v21, v22, v23);
  std::vector<Concurrency::task<void>>::_Reallocation_guard::~_Reallocation_guard(&v20);
  return v14;
}
