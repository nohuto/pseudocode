/*
 * XREFs of LZ4HC_setExternalDict
 * Callers:
 *     LZ4_compressHC_continue_generic
 *     LZ4HC_compress_generic_dictCtx
 * Callees:
 *     <none>
 */

__int64 __fastcall LZ4HC_setExternalDict(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  __int64 v5; // r10
  __int64 result; // rax
  int v7; // eax
  unsigned int v8; // r11d
  unsigned int v9; // edi
  _DWORD *v10; // r10
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  int v13; // ecx
  int v14; // ecx

  v2 = *(_QWORD *)(a1 + 262152);
  v5 = v2;
  result = v2 + 4;
  if ( *(_QWORD *)(a1 + 0x40000) >= (unsigned __int64)(v2 + 4) )
  {
    v7 = *(__int16 *)(a1 + 262180);
    if ( v7 >= 1 )
    {
      if ( v7 > 12 )
      {
        v7 = 12;
      }
    }
    else
    {
      v7 = 9;
    }
    result = 3LL * v7;
    if ( (unsigned int)*(__int64 *)((char *)qword_1400365C0 + 4 * result) )
    {
      v8 = *(_DWORD *)(a1 + 262176);
      v9 = *(_DWORD *)(a1 + 262168) - v2 + *(_DWORD *)(a1 + 0x40000) - 3;
      if ( v8 < v9 )
      {
        v10 = (_DWORD *)(v2 + v8 - (unsigned __int64)*(unsigned int *)(a1 + 262168));
        do
        {
          result = (unsigned __int16)v8;
          v11 = (unsigned __int64)(unsigned int)(-1640531535 * *v10) >> 17;
          v12 = v8 - *(_DWORD *)(a1 + 4 * v11);
          if ( v12 > 0xFFFF )
          {
            LOWORD(v12) = -1;
          }
          v10 = (_DWORD *)((char *)v10 + 1);
          *(_WORD *)(a1 + 2LL * (unsigned __int16)v8 + 0x20000) = v12;
          *(_DWORD *)(a1 + 4 * v11) = v8++;
        }
        while ( v8 < v9 );
        v5 = *(_QWORD *)(a1 + 262152);
      }
    }
  }
  v13 = *(_DWORD *)(a1 + 262168);
  *(_DWORD *)(a1 + 262172) = v13;
  v14 = *(_DWORD *)(a1 + 0x40000) + v13 - *(_DWORD *)(a1 + 262152);
  *(_QWORD *)(a1 + 262184) = 0LL;
  *(_QWORD *)(a1 + 0x40000) = a2;
  *(_QWORD *)(a1 + 262152) = a2;
  *(_DWORD *)(a1 + 262168) = v14;
  *(_DWORD *)(a1 + 262176) = v14;
  *(_QWORD *)(a1 + 262160) = v5;
  return result;
}
