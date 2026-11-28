/*
 * XREFs of EQoSPolicyFindUrlMatchInTable @ 0x14016DA44
 * Callers:
 *     EQoSPolicyFindUrlMatch @ 0x140131C74 (EQoSPolicyFindUrlMatch.c)
 * Callees:
 *     RoReferenceEx @ 0x14004F644 (RoReferenceEx.c)
 *     EQoSpPolicyIPMatch @ 0x140118004 (EQoSpPolicyIPMatch.c)
 *     EQoSEqualUnicodeString @ 0x14016C910 (EQoSEqualUnicodeString.c)
 *     EQoSpPolicyMatchUrlPath @ 0x14016F184 (EQoSpPolicyMatchUrlPath.c)
 */

__int64 __fastcall EQoSPolicyFindUrlMatchInTable(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v6; // rsi
  unsigned int v7; // r14d
  const void **v8; // rdi
  __int16 v9; // bx
  __int16 *v10; // rax
  __int64 v11; // rdx

  v3 = *(_QWORD *)(a1 + 56);
  if ( v3 )
  {
    v6 = v3 + 8;
    v7 = 0;
    v8 = (const void **)(v6 + 24);
    while ( v7 < **(_DWORD **)(a1 + 56) )
    {
      v9 = *((_WORD *)v8 - 4);
      if ( (v9 & 1) == *(_BYTE *)(a2 + 34)
        && ((v9 & 8) != 0 || EQoSEqualUnicodeString(v8, a2))
        && ((v9 & 0x10) != 0 || *(_WORD *)(a2 + 32) == *((_WORD *)v8 - 3)) )
      {
        LOBYTE(a3) = (v9 & 0x20) != 0;
        if ( (unsigned __int8)EQoSpPolicyMatchUrlPath(a2 + 16, v8 + 2, a3) )
        {
          v10 = *(__int16 **)(a2 + 40);
          v11 = 4LL;
          if ( *v10 != 23 )
            v11 = 2LL;
          if ( EQoSpPolicyIPMatch(*v10, (__int64)&v10[v11], (__int64)(v8 + 4), 0) )
          {
            RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)(v6 + 88) + 32LL));
            return *(_QWORD *)(v6 + 88);
          }
        }
      }
      ++v7;
      v6 += 96LL;
      v8 += 12;
    }
  }
  return 0LL;
}
