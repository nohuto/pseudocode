/*
 * XREFs of std::_Sort_unchecked_detail::basic_iterator_COverlayContext_____lambda_6bcbef8ffbf39de30c87170b7be52ae9___
 * Callers:
 *     ?ComputeOverlayConfiguration@COverlayContext@@SAJAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@@Z
 *     std::_Sort_unchecked_detail::basic_iterator_COverlayContext_____lambda_6bcbef8ffbf39de30c87170b7be52ae9___
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     std::_Make_heap_unchecked_detail::basic_iterator_COverlayContext_____lambda_6bcbef8ffbf39de30c87170b7be52ae9___
 *     std::_Partition_by_median_guess_unchecked_detail::basic_iterator_COverlayContext_____lambda_6bcbef8ffbf39de30c87170b7be52ae9___
 *     std::_Sort_heap_unchecked_detail::basic_iterator_COverlayContext_____lambda_6bcbef8ffbf39de30c87170b7be52ae9___
 *     std::_Sort_unchecked_detail::basic_iterator_COverlayContext_____lambda_6bcbef8ffbf39de30c87170b7be52ae9___
 */

signed __int64 __fastcall std::_Sort_unchecked_detail::basic_iterator_COverlayContext_____lambda_6bcbef8ffbf39de30c87170b7be52ae9___(
        __int64 **a1,
        __int64 **a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl
  __int64 *v8; // r14
  __int64 *v9; // rdi
  signed __int64 result; // rax
  __int64 *v11; // r14
  __int64 v12; // r9
  __int64 *v13; // rdi
  __int64 *v14; // rbx
  _QWORD *v15; // r13
  _QWORD *v16; // rsi
  __int64 v17; // r15
  __int64 v18; // rax
  unsigned int v19; // esi
  __int64 *v20; // rcx
  _QWORD *v21; // rdx
  __int64 *v22; // rsi
  __int64 *i; // r15
  _QWORD *v24; // r12
  __int64 v25; // rax
  unsigned int v26; // r12d
  __int64 *v27; // [rsp+20h] [rbp-10h] BYREF
  __int64 *v28; // [rsp+28h] [rbp-8h]
  __int64 *v29; // [rsp+70h] [rbp+40h] BYREF
  __int64 *v30; // [rsp+78h] [rbp+48h] BYREF

  v4 = a4;
  while ( 1 )
  {
    v8 = *a2;
    v9 = *a1;
    result = ((char *)*a2 - (char *)*a1) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( result <= 256 )
    {
      break;
    }
    v29 = *a2;
    v30 = v9;
    if ( a3 <= 0 )
    {
      std::_Make_heap_unchecked_detail::basic_iterator_COverlayContext_____lambda_6bcbef8ffbf39de30c87170b7be52ae9___(
        (__int64 *)&v30,
        &v29,
        v4);
      v29 = *a2;
      v30 = *a1;
      return std::_Sort_heap_unchecked_detail::basic_iterator_COverlayContext_____lambda_6bcbef8ffbf39de30c87170b7be52ae9___(
               &v30,
               (__int64 *)&v29,
               v4);
    }
    LOBYTE(a4) = v4;
    std::_Partition_by_median_guess_unchecked_detail::basic_iterator_COverlayContext_____lambda_6bcbef8ffbf39de30c87170b7be52ae9___(
      &v27,
      &v30,
      &v29,
      a4);
    v11 = v27;
    LOBYTE(v12) = v4;
    v13 = v28;
    a3 = (a3 >> 2) + (a3 >> 1);
    if ( (__int64)(((char *)v27 - (char *)*a1) & 0xFFFFFFFFFFFFFFF8uLL) >= (__int64)(((char *)*a2 - (char *)v28) & 0xFFFFFFFFFFFFFFF8uLL) )
    {
      v29 = *a2;
      v30 = v28;
      std::_Sort_unchecked_detail::basic_iterator_COverlayContext_____lambda_6bcbef8ffbf39de30c87170b7be52ae9___(
        &v30,
        &v29,
        a3,
        v12);
      *a2 = v11;
    }
    else
    {
      v30 = *a1;
      v29 = v27;
      std::_Sort_unchecked_detail::basic_iterator_COverlayContext_____lambda_6bcbef8ffbf39de30c87170b7be52ae9___(
        &v30,
        &v29,
        a3,
        v12);
      *a1 = v13;
    }
  }
  if ( v9 != v8 )
  {
    v14 = *a1;
    while ( ++v14 != v8 )
    {
      v15 = (_QWORD *)*v14;
      v16 = (_QWORD *)*v9;
      v17 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)*v14 + 280LL))(*(_QWORD *)*v14);
      if ( !v17
        || (v18 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v16 + 280LL))(*v16)) != 0
        && (v19 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 224LL))(v18),
            (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v17 + 224LL))(v17) >= v19) )
      {
        v22 = v14;
        for ( i = v14; ; i = v22 )
        {
          v24 = (_QWORD *)*--v22;
          result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v15 + 280LL))(*v15);
          v29 = (__int64 *)result;
          if ( !result )
          {
            break;
          }
          v25 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v24 + 280LL))(*v24);
          if ( v25 )
          {
            v26 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 224LL))(v25);
            result = (*(__int64 (__fastcall **)(__int64 *))(*v29 + 224))(v29);
            if ( (unsigned int)result >= v26 )
            {
              break;
            }
          }
          *i = *v22;
        }
        *i = (__int64)v15;
      }
      else
      {
        v20 = v14;
        v21 = v14 + 1;
        result = (signed __int64)v14;
        while ( v9 != v20 )
        {
          v20 = (__int64 *)(result - 8);
          *--v21 = *(_QWORD *)(result - 8);
          result -= 8LL;
        }
        *v9 = (__int64)v15;
      }
    }
  }
  return result;
}
