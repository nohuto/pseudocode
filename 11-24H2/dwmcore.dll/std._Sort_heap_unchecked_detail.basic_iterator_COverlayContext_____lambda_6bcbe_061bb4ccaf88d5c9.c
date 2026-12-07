/*
 * XREFs of std::_Sort_heap_unchecked_detail::basic_iterator_COverlayContext_____lambda_6bcbef8ffbf39de30c87170b7be52ae9___
 * Callers:
 *     std::_Sort_unchecked_detail::basic_iterator_COverlayContext_____lambda_6bcbef8ffbf39de30c87170b7be52ae9___
 * Callees:
 *     std::_Pop_heap_hole_by_index_detail::basic_iterator_COverlayContext____COverlayContext____lambda_6bcbef8ffbf39de30c87170b7be52ae9___
 */

signed __int64 __fastcall std::_Sort_heap_unchecked_detail::basic_iterator_COverlayContext_____lambda_6bcbef8ffbf39de30c87170b7be52ae9___(
        _QWORD **a1,
        __int64 *a2,
        char a3)
{
  _QWORD *v3; // r9
  __int64 v5; // r8
  _QWORD **v8; // r8
  signed __int64 result; // rax
  __int64 v10; // [rsp+20h] [rbp-18h]
  _QWORD *v11; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v12; // [rsp+48h] [rbp+10h] BYREF

  v3 = *a1;
  v5 = *a2;
  while ( 1 )
  {
    result = (v5 - (_QWORD)v3) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( result < 16 )
    {
      break;
    }
    v8 = (_QWORD **)(v5 - 8);
    v12 = v3;
    LOBYTE(v10) = a3;
    v11 = *v8;
    *v8 = (_QWORD *)*v3;
    std::_Pop_heap_hole_by_index_detail::basic_iterator_COverlayContext____COverlayContext____lambda_6bcbef8ffbf39de30c87170b7be52ae9___(
      &v12,
      0LL,
      v8 - (_QWORD **)v3,
      &v11,
      v10);
    v5 = *a2 - 8;
    *a2 = v5;
    v3 = *a1;
  }
  return result;
}
