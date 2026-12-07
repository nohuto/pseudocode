/*
 * XREFs of ??$_Insert_counted_range@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEBE_K@Z
 * Callers:
 *     ??$insert@PEBE$0A@@?$vector@EV?$allocator@E@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEBE1@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Uninitialized_move@PEAEV?$allocator@E@std@@@std@@YAPEAEQEAE0PEAEAEAV?$allocator@E@0@@Z
 *     ??1_Reallocation_guard2@?$vector@EV?$allocator@E@std@@@std@@QEAA@XZ
 *     ?_Xlength@?$vector@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@CAXXZ
 *     memcpy_0
 *     memmove_0
 */

void __fastcall std::vector<unsigned char>::_Insert_counted_range<unsigned char const *>(
        __int64 a1,
        char *a2,
        const void *a3,
        size_t a4)
{
  char **v8; // r12
  char *v9; // r14
  __int64 v10; // rcx
  char *v11; // rdi
  char *v12; // rdx
  unsigned __int64 v13; // r13
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  char *v17; // r12
  char *v18; // rdi
  char *v19; // r8
  char *v20; // rcx
  char *v21; // rdi
  _QWORD v22[3]; // [rsp+28h] [rbp-60h] BYREF
  char *v23; // [rsp+40h] [rbp-48h]
  char *v24; // [rsp+48h] [rbp-40h]
  char *v25; // [rsp+98h] [rbp+10h]
  char *v27; // [rsp+A8h] [rbp+20h]

  if ( a4 )
  {
    v8 = (char **)(a1 + 8);
    v9 = *(char **)(a1 + 8);
    v10 = *(_QWORD *)(a1 + 16);
    if ( a4 <= v10 - (__int64)v9 )
    {
      if ( a4 >= v9 - a2 )
      {
        *v8 = std::_Uninitialized_move<unsigned char *>(a2, (__int64)v9, &a2[a4]);
      }
      else
      {
        v21 = &v9[-a4];
        *v8 = std::_Uninitialized_move<unsigned char *>(&v9[-a4], (__int64)v9, v9);
        memmove_0(&v9[-(v21 - a2)], a2, v21 - a2);
      }
      memcpy_0(a2, a3, a4);
    }
    else
    {
      v11 = *(char **)a1;
      v25 = *(char **)a1;
      v12 = &v9[-*(_QWORD *)a1];
      v13 = 0x7FFFFFFFFFFFFFFFLL;
      if ( a4 > 0x7FFFFFFFFFFFFFFFLL - (__int64)v12 )
      {
        std::vector<wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>>::_Xlength();
      }
      v14 = (unsigned __int64)&v12[a4];
      v27 = &v12[a4];
      v15 = v10 - (_QWORD)v11;
      v16 = v15 >> 1;
      if ( v15 <= 0x7FFFFFFFFFFFFFFFLL - (v15 >> 1) )
      {
        v13 = v16 + v15;
        if ( v16 + v15 < v14 )
        {
          v13 = v14;
        }
      }
      v17 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(v13);
      v18 = &a2[v17 - v11];
      v22[0] = a1;
      v22[2] = v13;
      v24 = &v18[a4];
      memcpy_0(v18, a3, a4);
      v23 = v18;
      if ( a4 == 1 && a2 == v9 )
      {
        v19 = v17;
        v20 = v25;
      }
      else
      {
        std::_Uninitialized_move<unsigned char *>(v25, (__int64)a2, v17);
        v23 = v17;
        v19 = &v18[a4];
        v20 = a2;
      }
      std::_Uninitialized_move<unsigned char *>(v20, (__int64)v9, v19);
      v22[1] = 0LL;
      if ( *(_QWORD *)a1 )
      {
        std::_Deallocate<16>(*(void **)a1, *(_QWORD *)(a1 + 16) - *(_QWORD *)a1);
      }
      *(_QWORD *)a1 = v17;
      *(_QWORD *)(a1 + 8) = &v27[(_QWORD)v17];
      *(_QWORD *)(a1 + 16) = &v17[v13];
      std::vector<unsigned char>::_Reallocation_guard2::~_Reallocation_guard2((__int64)v22);
    }
  }
}
