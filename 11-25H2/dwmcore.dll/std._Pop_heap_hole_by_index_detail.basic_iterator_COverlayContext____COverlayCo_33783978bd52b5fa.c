/*
 * XREFs of std::_Pop_heap_hole_by_index_detail::basic_iterator_COverlayContext____COverlayContext____lambda_6bcbef8ffbf39de30c87170b7be52ae9___
 * Callers:
 *     std::_Make_heap_unchecked_detail::basic_iterator_COverlayContext_____lambda_6bcbef8ffbf39de30c87170b7be52ae9___
 *     std::_Sort_heap_unchecked_detail::basic_iterator_COverlayContext_____lambda_6bcbef8ffbf39de30c87170b7be52ae9___
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     std::_Push_heap_by_index_detail::basic_iterator_COverlayContext____COverlayContext____lambda_6bcbef8ffbf39de30c87170b7be52ae9___
 */

_QWORD *__fastcall std::_Pop_heap_hole_by_index_detail::basic_iterator_COverlayContext____COverlayContext____lambda_6bcbef8ffbf39de30c87170b7be52ae9___(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        _QWORD **a4)
{
  __int64 v5; // rdi
  __int64 v7; // r8
  __int64 v8; // rsi
  bool v9; // zf
  __int64 v10; // r12
  _QWORD *v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // r13
  __int64 v14; // rax
  __int64 v15; // rax
  unsigned int v16; // ebx
  __int64 v18; // [rsp+70h] [rbp+8h]
  _QWORD **v19; // [rsp+88h] [rbp+20h] BYREF

  v19 = a4;
  v18 = a2;
  v5 = a2;
  v7 = a2;
  v8 = (a3 - 1) >> 1;
  v9 = a2 == v8;
  if ( a2 < v8 )
  {
    do
    {
      v10 = 2 * a2;
      v11 = *(_QWORD **)(*a1 + 16 * a2 + 8);
      v12 = **(_QWORD **)(*a1 + 16 * a2 + 16);
      v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v12 + 280LL))(v12, a2, v7);
      if ( v13 )
      {
        v15 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v11 + 280LL))(*v11);
        if ( v15 )
        {
          v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 224LL))(v15);
          v14 = 2LL - ((*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v13 + 224LL))(v13) < v16);
        }
        else
        {
          v14 = 1LL;
        }
      }
      else
      {
        v14 = 2LL;
      }
      a2 = v10 + v14;
      *(_QWORD *)(*a1 + 8 * v5) = *(_QWORD *)(*a1 + 8 * (v10 + v14));
      v5 = v10 + v14;
      v9 = v10 + v14 == v8;
    }
    while ( v10 + v14 < v8 );
    a4 = v19;
    v7 = v18;
  }
  if ( v9 && (a3 & 1) == 0 )
  {
    *(_QWORD *)(*a1 + 8 * v5) = *(_QWORD *)(*a1 + 8 * a3 - 8);
    v5 = a3 - 1;
  }
  v19 = (_QWORD **)*a1;
  return std::_Push_heap_by_index_detail::basic_iterator_COverlayContext____COverlayContext____lambda_6bcbef8ffbf39de30c87170b7be52ae9___(
           &v19,
           v5,
           v7,
           a4);
}
