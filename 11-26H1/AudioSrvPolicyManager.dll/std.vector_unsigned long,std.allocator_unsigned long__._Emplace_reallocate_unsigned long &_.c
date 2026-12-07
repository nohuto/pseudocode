/*
 * XREFs of ??$_Emplace_reallocate@AEAK@?$vector@KV?$allocator@K@std@@@std@@AEAAPEAKQEAKAEAK@Z
 * Callers:
 *     ??$emplace_back@AEAK@?$vector@KV?$allocator@K@std@@@std@@QEAAAEAKAEAK@Z
 *     ?AddRelatedProcess@ApplicationSpecificEndpointInfo@@UEAAJK@Z
 *     ?RuntimeClassInitialize@CProcess@@QEAAJPEAXKKPEBG1_K1H1HHHHHHHH_NHH@Z
 *     _lambda_8722efacb6e295def5e1d4fc60f9938c_::operator()
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Uninitialized_move@PEAKV?$allocator@K@std@@@std@@YAPEAKQEAK0PEAKAEAV?$allocator@K@0@@Z
 *     ??1_Reallocation_guard@?$vector@KV?$allocator@K@std@@@std@@QEAA@XZ
 *     ?_Calculate_growth@?$vector@KV?$allocator@K@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@KV?$allocator@K@std@@@std@@AEAAXQEAK_K1@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     ?_Xlength@?$vector@PEAVCApplication@@V?$allocator@PEAVCApplication@@@std@@@std@@CAXXZ
 */

char *__fastcall std::vector<unsigned long>::_Emplace_reallocate<unsigned long &>(void **a1, __int64 a2, int *a3)
{
  __int64 v4; // r14
  __int64 v6; // rax
  __int64 v8; // r15
  unsigned __int64 v9; // rax
  __int64 v10; // rsi
  unsigned __int64 v11; // r10
  char *v12; // rax
  int v13; // ecx
  __int64 v14; // rdi
  char *v15; // r8
  char *v16; // r14
  __int64 v17; // rdx
  void *v18; // rcx
  _QWORD v20[3]; // [rsp+20h] [rbp-58h] BYREF
  char *v21; // [rsp+38h] [rbp-40h]
  _DWORD *v22; // [rsp+40h] [rbp-38h]

  v4 = (a2 - (__int64)*a1) >> 2;
  v6 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 2;
  if ( v6 == 0x3FFFFFFFFFFFFFFFLL )
  {
    std::vector<CApplication *>::_Xlength();
  }
  v8 = v6 + 1;
  v9 = std::vector<unsigned long>::_Calculate_growth(a1, v6 + 1);
  v10 = v9;
  if ( v9 > v11 )
  {
    std::_Throw_bad_array_new_length();
  }
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(4 * v9);
  v13 = *a3;
  v14 = (__int64)v12;
  v20[0] = a1;
  v15 = v12;
  v20[2] = v10;
  v16 = &v12[4 * v4];
  *(_DWORD *)v16 = v13;
  v17 = (__int64)a1[1];
  v18 = *a1;
  v22 = v16 + 4;
  v21 = v16;
  if ( a2 != v17 )
  {
    std::_Uninitialized_move<unsigned long *>(v18, a2, v12);
    v17 = (__int64)a1[1];
    v15 = v16 + 4;
    v18 = (void *)a2;
    v21 = (char *)v14;
  }
  std::_Uninitialized_move<unsigned long *>(v18, v17, v15);
  v20[1] = 0LL;
  std::vector<unsigned long>::_Change_array((__int64)a1, v14, v8, v10);
  std::vector<unsigned long>::_Reallocation_guard::~_Reallocation_guard((__int64)v20);
  return v16;
}
