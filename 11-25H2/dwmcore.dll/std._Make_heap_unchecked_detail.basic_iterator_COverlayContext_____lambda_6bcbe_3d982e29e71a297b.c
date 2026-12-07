/*
 * XREFs of std::_Make_heap_unchecked_detail::basic_iterator_COverlayContext_____lambda_6bcbef8ffbf39de30c87170b7be52ae9___
 * Callers:
 *     std::_Sort_unchecked_detail::basic_iterator_COverlayContext_____lambda_6bcbef8ffbf39de30c87170b7be52ae9___
 * Callees:
 *     std::_Pop_heap_hole_by_index_detail::basic_iterator_COverlayContext____COverlayContext____lambda_6bcbef8ffbf39de30c87170b7be52ae9___
 */

_QWORD *__fastcall std::_Make_heap_unchecked_detail::basic_iterator_COverlayContext_____lambda_6bcbef8ffbf39de30c87170b7be52ae9___(
        __int64 *a1,
        _QWORD *a2,
        char a3)
{
  __int64 v5; // rsi
  __int64 i; // rdi
  _QWORD *result; // rax
  __int64 v8; // [rsp+20h] [rbp-28h]
  _QWORD *v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 v10; // [rsp+58h] [rbp+10h] BYREF

  v5 = (*a2 - *a1) >> 3;
  for ( i = (*a2 - *a1) >> 4;
        i > 0;
        result = std::_Pop_heap_hole_by_index_detail::basic_iterator_COverlayContext____COverlayContext____lambda_6bcbef8ffbf39de30c87170b7be52ae9___(
                   &v10,
                   i,
                   v5,
                   &v9,
                   v8) )
  {
    --i;
    v10 = *a1;
    LOBYTE(v8) = a3;
    v9 = *(_QWORD **)(v10 + 8 * i);
  }
  return result;
}
