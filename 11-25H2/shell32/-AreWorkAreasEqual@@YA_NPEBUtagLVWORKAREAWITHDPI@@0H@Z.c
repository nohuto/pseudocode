/*
 * XREFs of ?AreWorkAreasEqual@@YA_NPEBUtagLVWORKAREAWITHDPI@@0H@Z @ 0x1800AB43C
 * Callers:
 *     ?IsSameAsPreviousWorkAreas@CListViewHost@@AEAA?B_NPEBUtagLVWORKAREAWITHDPI@@H@Z @ 0x1800AB34C (-IsSameAsPreviousWorkAreas@CListViewHost@@AEAA-B_NPEBUtagLVWORKAREAWITHDPI@@H@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall AreWorkAreasEqual(const struct tagLVWORKAREAWITHDPI *a1, const struct tagLVWORKAREAWITHDPI *a2, int a3)
{
  int v3; // edi
  _DWORD *v4; // rbx
  __int64 v6; // rsi

  v3 = 0;
  v4 = (_DWORD *)((char *)a2 + 16);
  v6 = a1 - a2;
  while ( v3 < a3 )
  {
    if ( !EqualRect((const RECT *)((char *)a1 + 20 * v3), (const RECT *)((char *)a2 + 20 * v3))
      || *(_DWORD *)((char *)v4 + v6) != *v4 )
    {
      return 0;
    }
    ++v3;
    v4 += 5;
  }
  return 1;
}
