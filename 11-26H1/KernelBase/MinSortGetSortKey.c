/*
 * XREFs of MinSortGetSortKey @ 0x1801413B0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     NlsStrLenW @ 0x180083FE0 (NlsStrLenW.c)
 *     GetUpperCase @ 0x180095F50 (GetUpperCase.c)
 */

__int64 __fastcall MinSortGetSortKey(__int64 a1, int a2, _WORD *a3, int a4, _WORD *a5, int a6)
{
  int v7; // r8d
  int v8; // ebx
  unsigned int v9; // r9d
  bool v10; // cl
  DWORD v12; // ecx
  __int64 i; // rsi
  __int64 j; // rdx

  v7 = a2;
  v8 = a4;
  if ( a4 && (v9 = a6, a6 >= 0) && a3 && (!a6 || a5) && a3 != a5 )
  {
    if ( v8 <= -1 )
      v8 = NlsStrLenW(a3) + 1;
    v10 = 0;
    if ( ((unsigned __int8)v7 & (unsigned __int8)((v7 & 0xF1) - 1) & 0x11) == 0 )
      v10 = (v7 & 0xE7FCEFC0) == 0 && ((unsigned __int8)v7 & (unsigned __int8)((v7 & 0xE2) - 1) & 0x22) == 0;
    if ( v10 )
    {
      if ( v8 <= -1 )
        v8 = NlsStrLenW(a3) + 1;
      if ( !v9 )
        return (unsigned int)(2 * v8);
      if ( (int)(v9 >> 1) >= v8 )
      {
        if ( (v7 & 0x11) != 0 )
        {
          for ( i = 0LL; (int)i < v8; i = (unsigned int)(i + 1) )
            *((_BYTE *)a5 + i) = (unsigned __int16)GetUpperCase((unsigned __int16)a3[i]) >> 8;
        }
        else
        {
          for ( j = 0LL; (int)j < v8; j = (unsigned int)(j + 1) )
            *((_BYTE *)a5 + j) = HIBYTE(a3[j]);
        }
        return (unsigned int)(2 * v8);
      }
      v12 = 122;
    }
    else
    {
      v12 = 1004;
    }
  }
  else
  {
    v12 = 87;
  }
  SetLastError_0(v12);
  return 0LL;
}
