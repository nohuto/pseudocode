/*
 * XREFs of ??$_Emplace_reallocate@UItem@AgileRegistrationList@@@?$vector@UItem@AgileRegistrationList@@V?$allocator@UItem@AgileRegistrationList@@@std@@@std@@AEAAPEAUItem@AgileRegistrationList@@QEAU23@$$QEAU23@@Z
 * Callers:
 *     ?Register@AgileRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UItem@AgileRegistrationList@@@std@@@std@@YAXPEAUItem@AgileRegistrationList@@QEAU12@AEAV?$allocator@UItem@AgileRegistrationList@@@0@@Z
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUItem@AgileRegistrationList@@V?$allocator@UItem@AgileRegistrationList@@@std@@@std@@YAPEAUItem@AgileRegistrationList@@QEAU12@0PEAU12@AEAV?$allocator@UItem@AgileRegistrationList@@@0@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 */

char *__fastcall std::vector<AgileRegistrationList::Item>::_Emplace_reallocate<AgileRegistrationList::Item>(
        char **a1,
        char *a2,
        __int64 a3)
{
  signed __int64 v6; // rsi
  __int64 v7; // r14
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 size_of; // rax
  char *v13; // rax
  char *v14; // r15
  char *v15; // rdx
  __int64 v16; // rax
  char *v17; // rdx
  char *v18; // rcx
  __int64 v19; // r8
  char *v20; // r10
  __int64 v21; // rax
  char *v22; // rsi
  char *v23; // r12
  _QWORD *v24; // rcx
  const struct std::nothrow_t *v25; // rdx
  char *result; // rax
  __int64 v27; // [rsp+20h] [rbp-48h]
  char *v28; // [rsp+28h] [rbp-40h]
  void *v29; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int64 v30; // [rsp+78h] [rbp+10h] BYREF
  char *v31; // [rsp+88h] [rbp+20h]

  v6 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 4;
  v8 = 0xFFFFFFFFFFFFFFFLL;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v9 = v7 + 1;
  v10 = (a1[2] - *a1) >> 4;
  v11 = v10 >> 1;
  if ( v10 <= 0xFFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
    {
      v8 = v9;
    }
  }
  v30 = v8;
  size_of = std::_Get_size_of_n<16>(v8);
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v14 = v13;
  v28 = v13;
  v15 = &v13[v6 & 0xFFFFFFFFFFFFFFF0uLL];
  v31 = v15;
  v27 = (__int64)(v15 + 16);
  try
  {
    *(_DWORD *)v15 = *(_DWORD *)a3;
    v16 = *(_QWORD *)(a3 + 8);
    *(_QWORD *)(a3 + 8) = 0LL;
    *((_QWORD *)v15 + 1) = v16;
    v29 = v15;
    v17 = a1[1];
    v18 = *a1;
    v19 = (__int64)v14;
    if ( a2 == v17 )
    {
      while ( v18 != v17 )
      {
        *(_DWORD *)v19 = *(_DWORD *)v18;
        v21 = *((_QWORD *)v18 + 1);
        *((_QWORD *)v18 + 1) = 0LL;
        *(_QWORD *)(v19 + 8) = v21;
        v19 += 16LL;
        v18 += 16;
      }
      std::_Destroy_range<std::allocator<AgileRegistrationList::Item>>(v19, v19);
    }
    else
    {
      std::_Uninitialized_move<AgileRegistrationList::Item *>(v18, a2, v14);
      v29 = v14;
      std::_Uninitialized_move<AgileRegistrationList::Item *>(a2, a1[1], v20);
    }
    v22 = *a1;
    if ( *a1 )
    {
      v23 = a1[1];
      while ( v22 != v23 )
      {
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v22 + 1);
        v22 += 16;
      }
      v24 = *a1;
      v25 = (const struct std::nothrow_t *)((a1[2] - *a1) & 0xFFFFFFFFFFFFFFF0uLL);
      v30 = (unsigned __int64)v25;
      v29 = v24;
      if ( (unsigned __int64)v25 >= 0x1000 )
      {
        std::_Adjust_manually_vector_aligned(&v29, &v30);
        v24 = v29;
        v25 = (const struct std::nothrow_t *)v30;
      }
      operator delete(v24, v25);
    }
    *a1 = v14;
    a1[1] = &v14[16 * v9];
    a1[2] = &v14[16 * v8];
    result = v31;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<AgileRegistrationList::Item>>((__int64)v29, v27);
    std::_Deallocate<16,0>(v28, (const struct std::nothrow_t *)(16 * v30));
    throw;
  }
  return result;
}
