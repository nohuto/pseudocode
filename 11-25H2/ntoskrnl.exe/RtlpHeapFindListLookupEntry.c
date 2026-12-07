/*
 * XREFs of RtlpHeapFindListLookupEntry
 * Callers:
 *     RtlpFindEntry
 *     RtlpFindUCREntry
 * Callees:
 *     RtlpHeapListCompare
 */

__int64 *__fastcall RtlpHeapFindListLookupEntry(__int64 a1, __int64 a2, char a3, int a4, __int64 a5)
{
  __int64 *v5; // rdi
  __int64 v6; // r14
  __int64 v8; // rbx
  __int64 v12; // rdx
  __int64 *i; // rsi
  __int64 v14; // r8
  unsigned int *v15; // r9
  unsigned int v16; // edx
  int v17; // ecx
  unsigned int v18; // edx
  __int64 v19; // rcx

  v5 = *(__int64 **)(a2 + 32);
  v6 = (unsigned int)(a4 - *(_DWORD *)(a2 + 24));
  v8 = 0LL;
  v12 = v5[1];
  if ( v5 == (__int64 *)v12 || (int)RtlpHeapListCompare(a1, v12, a5, a3) > 0 )
  {
    return v5;
  }
  if ( (int)RtlpHeapListCompare(a1, *v5, a5, a3) <= 0 )
  {
    return (__int64 *)*v5;
  }
  if ( *(_QWORD *)a2 || a4 != *(_DWORD *)(a2 + 8) - 1 )
  {
    v14 = (unsigned int)v6 >> 5;
    v15 = (unsigned int *)(*(_QWORD *)(a2 + 40) + 4 * v14);
    v16 = *v15 & (-1 << (v6 & 0x1F));
    if ( v16 )
    {
LABEL_18:
      if ( (_WORD)v16 )
      {
        if ( (_BYTE)v16 )
        {
          v17 = *((unsigned __int8 *)RtlpBitsClearLow + (unsigned __int8)v16);
        }
        else
        {
          v17 = *((unsigned __int8 *)RtlpBitsClearLow + BYTE1(v16)) + 8;
        }
      }
      else if ( (v16 & 0xFF0000) != 0 )
      {
        v17 = *((unsigned __int8 *)RtlpBitsClearLow + BYTE2(v16)) + 16;
      }
      else
      {
        v17 = *((unsigned __int8 *)RtlpBitsClearLow + ((unsigned __int64)v16 >> 24)) + 24;
      }
      v18 = 32 * v14 + v17;
      v19 = 2 * v18;
      if ( !*(_DWORD *)(a2 + 12) )
      {
        v19 = v18;
      }
      return *(__int64 **)(*(_QWORD *)(a2 + 48) + 8 * v19);
    }
    else
    {
      while ( (unsigned int)v14 <= ((unsigned int)(*(_DWORD *)(a2 + 8) - *(_DWORD *)(a2 + 24)) >> 5) - 1 )
      {
        ++v15;
        LODWORD(v14) = v14 + 1;
        v16 = *v15;
        if ( *v15 )
        {
          goto LABEL_18;
        }
      }
    }
  }
  else
  {
    if ( *(_DWORD *)(a2 + 12) )
    {
      v6 = (unsigned int)(2 * v6);
    }
    for ( i = *(__int64 **)(*(_QWORD *)(a2 + 48) + 8 * v6); v5 != i; i = (__int64 *)*i )
    {
      if ( (int)RtlpHeapListCompare(a1, (__int64)i, a5, a3) <= 0 )
      {
        return i;
      }
    }
  }
  return (__int64 *)v8;
}
