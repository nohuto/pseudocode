/*
 * XREFs of LfsUpdateLfcbFromPgHeader @ 0x1400BB5C8
 * Callers:
 *     LfsRestartLogFile @ 0x140289894 (LfsRestartLogFile.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall LfsUpdateLfcbFromPgHeader(__int64 a1, unsigned int a2, __int16 a3, __int16 a4, char a5)
{
  unsigned int v5; // r11d
  int v6; // eax
  unsigned int v7; // edx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  __int16 result; // ax

  *(_DWORD *)(a1 + 52) = 0;
  *(_DWORD *)(a1 + 44) = a2 - 1;
  v5 = a2;
  v6 = ~(a2 - 1);
  *(_DWORD *)(a1 + 40) = a2;
  v7 = a2 >> 1;
  *(_DWORD *)(a1 + 48) = v6;
  if ( v7 )
  {
    v8 = 0;
    do
    {
      ++v8;
      v7 >>= 1;
    }
    while ( v7 );
    v5 = *(_DWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 52) = v8;
  }
  if ( a5 )
  {
    if ( a3 < 2 )
    {
      *(_DWORD *)(a1 + 192) = v5;
      *(_QWORD *)(a1 + 56) = 4 * v5;
    }
    else
    {
      v9 = *(_DWORD *)(a1 + 428);
      *(_DWORD *)(a1 + 192) = 16 * v5;
      *(_QWORD *)(a1 + 56) = 34 * v5;
      *(_DWORD *)(a1 + 428) = v9 | 0x10000;
    }
    v10 = *(_DWORD *)(a1 + 428) | 8;
    *(_WORD *)(a1 + 420) = 40;
    *(_DWORD *)(a1 + 428) = v10;
  }
  else
  {
    *(_WORD *)(a1 + 420) = 30;
    *(_QWORD *)(a1 + 56) = 2 * v5;
  }
  result = (*(_DWORD *)(a1 + 40) >> 9) + 1;
  *(_WORD *)(a1 + 422) = a3;
  *(_WORD *)(a1 + 418) = result;
  *(_WORD *)(a1 + 424) = a4;
  *(_WORD *)(a1 + 416) = 30;
  return result;
}
