/*
 * XREFs of EQoSPolicyFindUrlMatchInTable
 * Callers:
 *     EQoSPolicyFindUrlMatch
 * Callees:
 *     EQoSEqualUnicodeString
 *     EQoSpPolicyIPMatch
 *     EQoSpPolicyMatchUrlPath
 *     RoReferenceEx
 */

__int64 __fastcall EQoSPolicyFindUrlMatchInTable(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v5; // rsi
  unsigned int v6; // r14d
  const void **v7; // rdi
  __int16 v8; // bx
  __int16 *v9; // rax
  __int64 v10; // rdx

  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 )
  {
    v5 = v2 + 8;
    v6 = 0;
    v7 = (const void **)(v5 + 24);
    while ( v6 < **(_DWORD **)(a1 + 56) )
    {
      v8 = *((_WORD *)v7 - 4);
      if ( (v8 & 1) == *(_BYTE *)(a2 + 34)
        && ((v8 & 8) != 0 || EQoSEqualUnicodeString(v7, a2))
        && ((v8 & 0x10) != 0 || *(_WORD *)(a2 + 32) == *((_WORD *)v7 - 3)) )
      {
        if ( EQoSpPolicyMatchUrlPath((int *)(a2 + 16), v7 + 2, (v8 & 0x20) != 0) )
        {
          v9 = *(__int16 **)(a2 + 40);
          v10 = 4LL;
          if ( *v9 != 23 )
          {
            v10 = 2LL;
          }
          if ( EQoSpPolicyIPMatch(*v9, (__int64)&v9[v10], (__int64)(v7 + 4), 0) )
          {
            RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)(v5 + 88) + 32LL));
            return *(_QWORD *)(v5 + 88);
          }
        }
      }
      ++v6;
      v5 += 96LL;
      v7 += 12;
    }
  }
  return 0LL;
}
