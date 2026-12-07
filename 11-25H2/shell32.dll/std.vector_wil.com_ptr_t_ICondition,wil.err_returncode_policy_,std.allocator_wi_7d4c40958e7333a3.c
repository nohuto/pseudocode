/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@QEAV23@AEBV23@@Z
 * Callers:
 *     ?CreateFilterCondition@LibraryQueryFolder@@AEAAJPEAUIPropertyBag@@PEAPEAUICondition@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::vector<wil::com_ptr_t<ICondition,wil::err_returncode_policy>>::_Emplace_reallocate<wil::com_ptr_t<ICondition,wil::err_returncode_policy> const &>(
        __int64 a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 v6; // rdi
  __int64 v7; // rax
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  SIZE_T size_of; // rax
  __int64 *v12; // rax
  __int64 *v13; // rsi
  __int64 *v14; // r13
  __int64 *v15; // rdi
  __int64 v16; // rcx
  __int64 *v17; // rdx
  __int64 *v18; // rcx
  __int64 *v19; // r8
  __int64 *v20; // rdx
  __int64 *v21; // rcx
  __int64 *v22; // rdi
  __int64 *v23; // r15
  __int64 *result; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 *v27; // rcx
  __int64 *v28; // rdx
  __int64 v29; // rax
  __int64 *v30; // [rsp+20h] [rbp-58h]
  __int64 v31; // [rsp+30h] [rbp-48h]
  __int64 v32; // [rsp+38h] [rbp-40h]
  __int64 *v33; // [rsp+48h] [rbp-30h]

  v6 = ((__int64)a2 - *(_QWORD *)a1) >> 3;
  v7 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3;
  v8 = 0x1FFFFFFFFFFFFFFFLL;
  if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v32 = v7 + 1;
  v9 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3;
  v10 = v9 >> 1;
  if ( v9 <= 0x1FFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v8 = v10 + v9;
    if ( v10 + v9 < v7 + 1 )
    {
      v8 = v7 + 1;
    }
  }
  size_of = std::_Get_size_of_n<8>(v8);
  v12 = (__int64 *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v13 = v12;
  v33 = v12;
  v31 = 8 * v6;
  v14 = &v12[v6];
  v15 = v14 + 1;
  try
  {
    v16 = *a3;
    *v14 = *a3;
    if ( v16 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
    }
    v30 = v14;
    v17 = *(__int64 **)(a1 + 8);
    v18 = *(__int64 **)a1;
    v19 = v13;
    if ( a2 == v17 )
    {
      while ( v18 != v17 )
      {
        v25 = *v18;
        *v18 = 0LL;
        *v19++ = v25;
        ++v18;
      }
      v20 = v19;
      v21 = v19;
    }
    else
    {
      while ( v18 != a2 )
      {
        v26 = *v18;
        *v18 = 0LL;
        *v19++ = v26;
        ++v18;
      }
      std::_Destroy_range<std::allocator<wil::com_ptr_t<ICondition,wil::err_returncode_policy>>>(v19, v19);
      v30 = v13;
      v27 = *(__int64 **)(a1 + 8);
      if ( a2 != v27 )
      {
        v28 = (__int64 *)((char *)a2 + (char *)&v14[v31 / 0xFFFFFFFFFFFFFFF8uLL] - (char *)v13);
        do
        {
          v29 = *v28;
          *v28 = 0LL;
          *v15++ = v29;
          ++v28;
        }
        while ( v28 != v27 );
      }
      v20 = v15;
      v21 = v15;
    }
    std::_Destroy_range<std::allocator<wil::com_ptr_t<ICondition,wil::err_returncode_policy>>>(v21, v20);
    v22 = *(__int64 **)a1;
    if ( *(_QWORD *)a1 )
    {
      v23 = *(__int64 **)(a1 + 8);
      while ( v22 != v23 )
      {
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v22++);
      }
      std::_Deallocate<16,0>(
        *(void **)a1,
        (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF8uLL));
    }
    *(_QWORD *)a1 = v13;
    *(_QWORD *)(a1 + 8) = &v13[v32];
    *(_QWORD *)(a1 + 16) = &v13[v8];
    result = v14;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<wil::com_ptr_t<ICondition,wil::err_returncode_policy>>>(v30, v14 + 1);
    std::_Deallocate<16,0>(v33, (const struct std::nothrow_t *)(8 * v8));
    throw;
  }
  return result;
}
