/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@QEAV23@AEBV23@@Z
 * Callers:
 *     ?CreateFilterCondition@LibraryQueryFolder@@AEAAJPEAUIPropertyBag@@PEAPEAUICondition@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ?_Change_array@?$vector@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAXQEAV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@_K1@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::vector<wil::com_ptr_t<ICondition,wil::err_returncode_policy>>::_Emplace_reallocate<wil::com_ptr_t<ICondition,wil::err_returncode_policy> const &>(
        __int64 **a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 v5; // rdi
  __int64 v6; // rax
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r13
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  SIZE_T size_of; // rax
  char *v12; // rax
  __int64 v13; // rsi
  __int64 *v14; // r12
  __int64 *v15; // rdi
  __int64 v16; // rcx
  __int64 *v17; // rdx
  __int64 *v18; // rcx
  __int64 *v19; // r8
  __int64 *v20; // rdx
  __int64 *v21; // rcx
  __int64 *result; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 *v25; // rdx
  __int64 *v26; // rcx
  __int64 v27; // rax
  __int64 *v29; // [rsp+20h] [rbp-58h]
  __int64 v30; // [rsp+30h] [rbp-48h]
  char *v31; // [rsp+40h] [rbp-38h]

  v5 = a2 - *a1;
  v6 = a1[1] - *a1;
  v7 = 0x1FFFFFFFFFFFFFFFLL;
  if ( v6 == 0x1FFFFFFFFFFFFFFFLL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v8 = v6 + 1;
  v9 = a1[2] - *a1;
  v10 = v9 >> 1;
  if ( v9 <= 0x1FFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
    {
      v7 = v6 + 1;
    }
  }
  size_of = std::_Get_size_of_n<8>(v7);
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v13 = (__int64)v12;
  v31 = v12;
  v30 = 8 * v5;
  v14 = (__int64 *)&v12[8 * v5];
  v15 = v14 + 1;
  try
  {
    v16 = *a3;
    *v14 = *a3;
    if ( v16 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
    }
    v29 = v14;
    v17 = a1[1];
    v18 = *a1;
    v19 = (__int64 *)v13;
    if ( a2 == v17 )
    {
      while ( v18 != v17 )
      {
        v23 = *v18;
        *v18 = 0LL;
        *v19++ = v23;
        ++v18;
      }
      v20 = v19;
      v21 = v19;
    }
    else
    {
      while ( v18 != a2 )
      {
        v24 = *v18;
        *v18 = 0LL;
        *v19++ = v24;
        ++v18;
      }
      std::_Destroy_range<std::allocator<wil::com_ptr_t<ICondition,wil::err_returncode_policy>>>(v19, v19);
      v29 = (__int64 *)v13;
      v25 = a1[1];
      if ( a2 != v25 )
      {
        v26 = (__int64 *)((char *)&v14[v30 / 0xFFFFFFFFFFFFFFF8uLL] + (_QWORD)a2 - v13);
        do
        {
          v27 = *v26;
          *v26 = 0LL;
          *v15++ = v27;
          ++v26;
        }
        while ( v26 != v25 );
      }
      v20 = v15;
      v21 = v15;
    }
    std::_Destroy_range<std::allocator<wil::com_ptr_t<ICondition,wil::err_returncode_policy>>>(v21, v20);
    std::vector<wil::com_ptr_t<ICondition,wil::err_returncode_policy>>::_Change_array((__int64)a1, v13, v8, v7);
    result = v14;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<wil::com_ptr_t<ICondition,wil::err_returncode_policy>>>(v29, v14 + 1);
    std::_Deallocate<16,0>(v31, (const struct std::nothrow_t *)(8 * v7));
    throw;
  }
  return result;
}
