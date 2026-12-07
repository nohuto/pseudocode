/*
 * XREFs of LZ4MID_fillHTable
 * Callers:
 *     LZ4_loadDictHC
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall LZ4MID_fillHTable(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 result; // rax
  unsigned int v4; // ebx
  unsigned int v5; // r9d
  unsigned __int64 v6; // r11
  unsigned __int64 v9; // rdx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  __int64 *v12; // rdx
  __int64 v13; // rax

  if ( a3 > 8 )
  {
    result = *(unsigned int *)(a1 + 262168);
    v4 = *(_DWORD *)(a1 + 262176);
    v5 = result + a3 - 8;
    v6 = result;
    while ( v4 < v5 )
    {
      v9 = v4 - v6;
      *(_DWORD *)(a1 + 4 * ((unsigned __int64)(unsigned int)(-1640531535 * *(_DWORD *)(v9 + a2)) >> 18)) = v4;
      v10 = v4 + 1;
      result = (0xCF1BBCDCBFA56300uLL * *(_QWORD *)(v9 + a2 + 1)) >> 50;
      v4 += 3;
      *(_DWORD *)(a1 + 4 * result + 0x10000) = v10;
    }
    v11 = v5 - 0x8000;
    if ( a3 <= 0x8008 )
    {
      v11 = *(_DWORD *)(a1 + 262176);
    }
    if ( v11 < v5 )
    {
      v12 = (__int64 *)(a2 + v11 - v6);
      do
      {
        v13 = *v12;
        v12 = (__int64 *)((char *)v12 + 1);
        result = (0xCF1BBCDCBFA56300uLL * v13) >> 50;
        *(_DWORD *)(a1 + 4 * result + 0x10000) = v11++;
      }
      while ( v11 < v5 );
    }
    *(_DWORD *)(a1 + 262176) = v5;
  }
  return result;
}
