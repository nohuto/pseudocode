/*
 * XREFs of LZ4_renormDictT
 * Callers:
 *     LZ4_compress_force_prefix
 * Callees:
 *     <none>
 */

__int64 __fastcall LZ4_renormDictT(__int64 a1)
{
  _DWORD *v1; // r11
  __int64 v2; // r8
  int v3; // ecx
  __int64 result; // rax
  _DWORD *v5; // r10
  __int64 v6; // rsi
  _QWORD *v7; // rbx
  __int64 v8; // r9
  unsigned int v9; // edi
  unsigned int v10; // eax

  v1 = (_DWORD *)(a1 + 16400);
  v2 = a1;
  v3 = *(_DWORD *)(a1 + 16400);
  result = (unsigned int)(v3 + 4096);
  if ( (unsigned int)(v3 + 4096) > 0x80000000 )
  {
    v5 = (_DWORD *)(v2 + 16408);
    v6 = 4096LL;
    v7 = (_QWORD *)(v2 + 0x4000);
    v8 = *(_QWORD *)(v2 + 0x4000) + *(unsigned int *)(v2 + 16408);
    v9 = v3 - 0x10000;
    do
    {
      v10 = 0;
      if ( *(_DWORD *)v2 >= v9 )
      {
        v10 = *(_DWORD *)v2 - v9;
      }
      *(_DWORD *)v2 = v10;
      v2 += 4LL;
      --v6;
    }
    while ( v6 );
    result = (unsigned int)*v5;
    *v1 = 0x10000;
    if ( (unsigned int)result > 0x10000 )
    {
      *v5 = 0x10000;
      result = 0x10000LL;
    }
    *v7 = v8 - result;
  }
  return result;
}
