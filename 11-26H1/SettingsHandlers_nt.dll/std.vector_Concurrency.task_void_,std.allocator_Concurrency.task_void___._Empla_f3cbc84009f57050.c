/*
 * XREFs of ??$_Emplace_reallocate@V?$task@X@Concurrency@@@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@AEAAPEAV?$task@X@Concurrency@@QEAV23@$$QEAV23@@Z
 * Callers:
 *     ?DeleteIMEHistory@@YAJ_N@Z
 *     ?DeleteUserDictionary@@YAJXZ
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAV?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@YAPEAV?$task@X@Concurrency@@QEAV12@0PEAV12@AEAV?$allocator@V?$task@X@Concurrency@@@0@@Z
 *     ??1_Reallocation_guard@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@AEAAXQEAV?$task@X@Concurrency@@_K1@Z
 *     ?_Xlength@?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@CAXXZ
 */

_QWORD *__fastcall std::vector<Concurrency::task<void>>::_Emplace_reallocate<Concurrency::task<void>>(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned __int64 v3; // rbx
  __int64 v4; // r14
  __int64 v6; // rax
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 size_of; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // r14
  __int64 v15; // rsi
  _QWORD *v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  _QWORD v20[3]; // [rsp+20h] [rbp-58h] BYREF
  _QWORD *v21; // [rsp+38h] [rbp-40h]
  _QWORD *v22; // [rsp+40h] [rbp-38h]

  v3 = 0xFFFFFFFFFFFFFFFLL;
  v4 = a2 - *a1;
  v6 = (a1[1] - *a1) >> 4;
  if ( v6 == 0xFFFFFFFFFFFFFFFLL )
  {
    std::vector<DISPLAYCONFIG_MODE_INFO>::_Xlength();
  }
  v9 = v6 + 1;
  v10 = (a1[2] - *a1) >> 4;
  v11 = v10 >> 1;
  if ( v10 <= 0xFFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v3 = v11 + v10;
    if ( v11 + v10 < v9 )
    {
      v3 = v6 + 1;
    }
  }
  size_of = std::_Get_size_of_n<16>(v3);
  v13 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v20[0] = a1;
  v20[2] = v3;
  v14 = (_QWORD *)((char *)v13 + (v4 & 0xFFFFFFFFFFFFFFF0uLL));
  v15 = (__int64)v13;
  v21 = v14;
  v16 = v13;
  *v14 = 0LL;
  v14[1] = 0LL;
  *v14 = *a3;
  v14[1] = a3[1];
  *a3 = 0LL;
  a3[1] = 0LL;
  v17 = a1[1];
  v18 = *a1;
  v22 = v14 + 2;
  if ( a2 != v17 )
  {
    std::_Uninitialized_move<Concurrency::task<void> *,std::allocator<Concurrency::task<void>>>(v18, a2, v13);
    v17 = a1[1];
    v16 = v14 + 2;
    v18 = a2;
    v21 = (_QWORD *)v15;
  }
  std::_Uninitialized_move<Concurrency::task<void> *,std::allocator<Concurrency::task<void>>>(v18, v17, v16);
  v20[1] = 0LL;
  std::vector<Concurrency::task<void>>::_Change_array((__int64)a1, v15, v9, v3);
  std::vector<Concurrency::task<void>>::_Reallocation_guard::~_Reallocation_guard((__int64)v20);
  return v14;
}
