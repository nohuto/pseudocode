/*
 * XREFs of ??$_Uninitialized_move@PEAUViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@YAPEAUViewSizePair@@QEAU1@0PEAU1@AEAV?$allocator@UViewSizePair@@@0@@Z @ 0x180179D0C
 * Callers:
 *     ??$_Emplace_reallocate@UViewSizePair@@@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAAPEAUViewSizePair@@QEAU2@$$QEAU2@@Z @ 0x180179B90 (--$_Emplace_reallocate@UViewSizePair@@@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UViewSizePair@@@std@@@std@@YAXPEAUViewSizePair@@QEAU1@AEAV?$allocator@UViewSizePair@@@0@@Z @ 0x1801798A8 (--$_Destroy_range@V-$allocator@UViewSizePair@@@std@@@std@@YAXPEAUViewSizePair@@QEAU1@AEAV-$alloc.c)
 */

__int64 *__fastcall std::_Uninitialized_move<ViewSizePair *>(__int64 *a1, __int64 *a2, __int64 *a3)
{
  __int64 *v4; // r8
  signed __int64 v6; // r10
  char *v7; // r11
  char *v8; // rdx
  __int64 v9; // rcx

  v4 = a1;
  if ( a1 != a2 )
  {
    v6 = (char *)a1 - (char *)a3;
    v7 = (char *)((char *)a3 - (char *)a1);
    do
    {
      *a3 = 0LL;
      if ( a3 != v4 )
      {
        *a3 = *v4;
        *v4 = 0LL;
      }
      v8 = (char *)v4 + (_QWORD)v7;
      a3 += 2;
      v9 = *(__int64 *)((char *)v4 + (_QWORD)v7 + v6 + 8);
      v4 += 2;
      *((_QWORD *)v8 + 1) = v9;
    }
    while ( v4 != a2 );
  }
  std::_Destroy_range<std::allocator<ViewSizePair>>(a3, a3);
  return a3;
}
