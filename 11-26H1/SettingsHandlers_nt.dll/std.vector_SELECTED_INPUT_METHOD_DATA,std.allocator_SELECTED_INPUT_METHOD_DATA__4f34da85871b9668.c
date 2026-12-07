/*
 * XREFs of ??$_Emplace_reallocate@AEBUSELECTED_INPUT_METHOD_DATA@@@?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@AEAAPEAUSELECTED_INPUT_METHOD_DATA@@QEAU2@AEBU2@@Z
 * Callers:
 *     _lambda_34eb7f48caa3535b311d4c6d68aea4a1_::operator()
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Uninitialized_move@PEAUSELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@YAPEAUSELECTED_INPUT_METHOD_DATA@@QEAU1@0PEAU1@AEAV?$allocator@USELECTED_INPUT_METHOD_DATA@@@0@@Z
 *     ??1_Reallocation_guard@?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@AEAAXQEAUSELECTED_INPUT_METHOD_DATA@@_K1@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     ?_Xlength@?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@CAXXZ
 */

char *__fastcall std::vector<SELECTED_INPUT_METHOD_DATA>::_Emplace_reallocate<SELECTED_INPUT_METHOD_DATA const &>(
        void **a1,
        __int64 a2,
        __int128 *a3)
{
  __int64 v6; // rbp
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdi
  char *v12; // rsi
  char *v13; // rbp
  __int64 v14; // rax
  char *v15; // rcx
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  char *v18; // r8
  __int64 v19; // rdx
  void *v20; // rcx
  _QWORD v22[3]; // [rsp+20h] [rbp-58h] BYREF
  char *v23; // [rsp+38h] [rbp-40h]
  char *v24; // [rsp+40h] [rbp-38h]

  v6 = (a2 - (__int64)*a1) / 684;
  v7 = 0x80BFA02FE80BFA03uLL * (((_BYTE *)a1[1] - (_BYTE *)*a1) >> 2);
  if ( v7 == 0x5FD017F405FD01LL )
  {
    std::vector<DISPLAYCONFIG_MODE_INFO>::_Xlength();
  }
  v8 = v7 + 1;
  v9 = 0x80BFA02FE80BFA03uLL * (((_BYTE *)a1[2] - (_BYTE *)*a1) >> 2);
  v10 = v9 >> 1;
  if ( v9 <= 0x5FD017F405FD01LL - (v9 >> 1) )
  {
    v11 = v8;
    if ( v10 + v9 >= v8 )
    {
      v11 = v10 + v9;
    }
    if ( v11 > 0x5FD017F405FD01LL )
    {
      std::_Throw_bad_array_new_length();
    }
  }
  else
  {
    v11 = 0x5FD017F405FD01LL;
  }
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(684 * v11);
  v22[0] = a1;
  v13 = &v12[684 * v6];
  v22[2] = v11;
  v14 = 5LL;
  v15 = v13;
  v24 = v13 + 684;
  do
  {
    *(_OWORD *)v15 = *a3;
    *((_OWORD *)v15 + 1) = a3[1];
    *((_OWORD *)v15 + 2) = a3[2];
    *((_OWORD *)v15 + 3) = a3[3];
    *((_OWORD *)v15 + 4) = a3[4];
    *((_OWORD *)v15 + 5) = a3[5];
    *((_OWORD *)v15 + 6) = a3[6];
    v15 += 128;
    v16 = a3[7];
    a3 += 8;
    *((_OWORD *)v15 - 1) = v16;
    --v14;
  }
  while ( v14 );
  v17 = *a3;
  v23 = v13;
  v18 = v12;
  *(_OWORD *)v15 = v17;
  *((_OWORD *)v15 + 1) = a3[1];
  *((_QWORD *)v15 + 4) = *((_QWORD *)a3 + 4);
  *((_DWORD *)v15 + 10) = *((_DWORD *)a3 + 10);
  v19 = (__int64)a1[1];
  v20 = *a1;
  if ( a2 != v19 )
  {
    std::_Uninitialized_move<SELECTED_INPUT_METHOD_DATA *>(v20, a2, v12);
    v19 = (__int64)a1[1];
    v18 = v13 + 684;
    v20 = (void *)a2;
    v23 = v12;
  }
  std::_Uninitialized_move<SELECTED_INPUT_METHOD_DATA *>(v20, v19, v18);
  v22[1] = 0LL;
  std::vector<SELECTED_INPUT_METHOD_DATA>::_Change_array((__int64)a1, (__int64)v12, v8, v11);
  std::vector<SELECTED_INPUT_METHOD_DATA>::_Reallocation_guard::~_Reallocation_guard((__int64)v22);
  return v13;
}
