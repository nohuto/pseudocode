/*
 * XREFs of std::_Sort_heap_unchecked_CPolygon______lambda_216ffb03724e5fb78403a39766447e0e___
 * Callers:
 *     std::_Sort_unchecked_CPolygon______lambda_216ffb03724e5fb78403a39766447e0e___
 * Callees:
 *     std::_Pop_heap_hole_by_index_CPolygon_____CPolygon____lambda_216ffb03724e5fb78403a39766447e0e___
 */

signed __int64 __fastcall std::_Sort_heap_unchecked_CPolygon______lambda_216ffb03724e5fb78403a39766447e0e___(
        __int64 *a1,
        __int64 a2,
        char a3)
{
  signed __int64 result; // rax
  __int64 *v6; // r14
  __int64 v7; // rsi
  __int64 v8; // [rsp+20h] [rbp-18h]
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  result = (a2 - (_QWORD)a1) & 0xFFFFFFFFFFFFFFF8uLL;
  if ( result >= 16 )
  {
    v6 = (__int64 *)(a2 - 8);
    v7 = 8LL - (_QWORD)a1;
    do
    {
      v9 = *v6;
      *v6 = *a1;
      LOBYTE(v8) = a3;
      std::_Pop_heap_hole_by_index_CPolygon_____CPolygon____lambda_216ffb03724e5fb78403a39766447e0e___(
        (__int64)a1,
        0LL,
        v6 - a1,
        &v9,
        v8);
      result = ((unsigned __int64)--v6 + v7) & 0xFFFFFFFFFFFFFFF8uLL;
    }
    while ( result >= 16 );
  }
  return result;
}
