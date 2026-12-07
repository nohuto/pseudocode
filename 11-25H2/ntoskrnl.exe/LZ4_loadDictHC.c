/*
 * XREFs of LZ4_loadDictHC
 * Callers:
 *     LZ4_compressHC_continue_generic
 * Callees:
 *     LZ4_initStreamHC
 *     LZ4HC_init_internal
 *     LZ4MID_fillHTable
 */

__int64 __fastcall LZ4_loadDictHC(__int64 a1, __int64 a2, int a3)
{
  int v4; // edi
  __int64 v5; // rbp
  int v6; // esi
  int v7; // eax
  __int16 v8; // cx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // r9d
  unsigned int v13; // r10d
  _DWORD *v14; // r8
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rcx
  __int64 v18; // [rsp+20h] [rbp-18h]

  v4 = a3;
  v5 = a2;
  if ( a3 > 0x10000 )
  {
    v5 = a3 + a2 - 0x10000;
    v4 = 0x10000;
  }
  v6 = *(__int16 *)(a1 + 262180);
  LZ4_initStreamHC((_WORD *)a1);
  v7 = 9;
  if ( v6 >= 1 )
  {
    v8 = v6;
    if ( v6 > 12 )
    {
      v8 = 12;
    }
  }
  else
  {
    v8 = 9;
  }
  *(_WORD *)(a1 + 262180) = v8;
  if ( v6 >= 1 )
  {
    v7 = v6;
    if ( v6 > 12 )
    {
      v7 = 12;
    }
  }
  v18 = *(__int64 *)((char *)qword_1400365C0 + 12 * v7);
  LZ4HC_init_internal(a1, v5);
  v9 = v4 + v5;
  *(_QWORD *)(a1 + 0x40000) = v9;
  if ( (_DWORD)v18 )
  {
    if ( v4 >= 4 )
    {
      v10 = *(unsigned int *)(a1 + 262168);
      v11 = *(_QWORD *)(a1 + 262152);
      v12 = *(_DWORD *)(a1 + 262176);
      v13 = v9 - v11 + v10 - 3;
      if ( v12 < v13 )
      {
        v14 = (_DWORD *)(v11 + v12 - v10);
        do
        {
          v15 = (unsigned __int64)(unsigned int)(-1640531535 * *v14) >> 17;
          v16 = v12 - *(_DWORD *)(a1 + 4 * v15);
          if ( v16 > 0xFFFF )
          {
            LOWORD(v16) = -1;
          }
          v14 = (_DWORD *)((char *)v14 + 1);
          *(_WORD *)(a1 + 2LL * (unsigned __int16)v12 + 0x20000) = v16;
          *(_DWORD *)(a1 + 4 * v15) = v12++;
        }
        while ( v12 < v13 );
      }
      *(_DWORD *)(a1 + 262176) = v13;
    }
  }
  else
  {
    LZ4MID_fillHTable(a1, v5, v4);
  }
  return (unsigned int)v4;
}
