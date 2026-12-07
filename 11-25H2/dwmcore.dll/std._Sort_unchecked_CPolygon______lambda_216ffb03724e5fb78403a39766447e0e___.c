/*
 * XREFs of std::_Sort_unchecked_CPolygon______lambda_216ffb03724e5fb78403a39766447e0e___
 * Callers:
 *     ?BuildPolygonList@CBspNode@@QEAAJPEAVCVisual@@@Z
 *     std::_Sort_unchecked_CPolygon______lambda_216ffb03724e5fb78403a39766447e0e___
 * Callees:
 *     std::_Insertion_sort_unchecked_CPolygon______lambda_216ffb03724e5fb78403a39766447e0e___
 *     std::_Make_heap_unchecked_CPolygon______lambda_216ffb03724e5fb78403a39766447e0e___
 *     std::_Partition_by_median_guess_unchecked_CPolygon______lambda_216ffb03724e5fb78403a39766447e0e___
 *     std::_Sort_heap_unchecked_CPolygon______lambda_216ffb03724e5fb78403a39766447e0e___
 *     std::_Sort_unchecked_CPolygon______lambda_216ffb03724e5fb78403a39766447e0e___
 */

char *__fastcall std::_Sort_unchecked_CPolygon______lambda_216ffb03724e5fb78403a39766447e0e___(
        char *a1,
        char *a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl
  __int64 v9; // r9
  char *v10; // [rsp+20h] [rbp-18h] BYREF
  char *v11; // [rsp+28h] [rbp-10h]

  v4 = a4;
  while ( 1 )
  {
    if ( (__int64)((a2 - a1) & 0xFFFFFFFFFFFFFFF8uLL) <= 256 )
    {
      return std::_Insertion_sort_unchecked_CPolygon______lambda_216ffb03724e5fb78403a39766447e0e___(a1, a2);
    }
    if ( a3 <= 0 )
    {
      break;
    }
    LOBYTE(a4) = v4;
    std::_Partition_by_median_guess_unchecked_CPolygon______lambda_216ffb03724e5fb78403a39766447e0e___(
      (__int64 **)&v10,
      (__int64 *)a1,
      (unsigned __int64)a2,
      a4);
    a3 = (a3 >> 2) + (a3 >> 1);
    LOBYTE(v9) = v4;
    if ( (__int64)((v10 - a1) & 0xFFFFFFFFFFFFFFF8uLL) >= (__int64)((a2 - v11) & 0xFFFFFFFFFFFFFFF8uLL) )
    {
      std::_Sort_unchecked_CPolygon______lambda_216ffb03724e5fb78403a39766447e0e___(v11, a2, a3, v9);
      a2 = v10;
    }
    else
    {
      std::_Sort_unchecked_CPolygon______lambda_216ffb03724e5fb78403a39766447e0e___(a1, v10, a3, v9);
      a1 = v11;
    }
  }
  std::_Make_heap_unchecked_CPolygon______lambda_216ffb03724e5fb78403a39766447e0e___((__int64)a1, (__int64)a2, v4);
  return (char *)std::_Sort_heap_unchecked_CPolygon______lambda_216ffb03724e5fb78403a39766447e0e___(
                   (__int64 *)a1,
                   (__int64)a2,
                   v4);
}
