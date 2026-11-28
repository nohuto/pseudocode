/*
 * XREFs of GetNamedColor @ 0x1803B57E4
 * Callers:
 *     s_ParseColorFormat @ 0x1803B58A4 (s_ParseColorFormat.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetNamedColor(LPCWCH lpString1, int a2, _DWORD *a3)
{
  unsigned int v6; // edi
  int v7; // ebx
  int v8; // esi
  int v9; // ebp
  int v10; // eax

  v6 = -2147024809;
  v7 = 0;
  v8 = 142;
  while ( v7 <= v8 )
  {
    v9 = v7 + (v8 - v7) / 2;
    v10 = CompareStringOrdinal(lpString1, a2 - 1, (LPCWCH)(&off_180404FC0)[2 * v9], -1, 1);
    if ( v10 == 1 )
    {
      v8 = v9 - 1;
    }
    else
    {
      if ( v10 != 3 )
      {
        v6 = 0;
        *a3 = *((_DWORD *)&off_180404FC0 + 4 * v9 + 2);
        return v6;
      }
      v7 = v9 + 1;
    }
  }
  return v6;
}
