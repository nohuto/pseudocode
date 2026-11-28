/*
 * XREFs of ?IsCachedRuneByteSuffix@Compiler@re2@@QEAA_NH@Z @ 0x180223B60
 * Callers:
 *     ?AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z @ 0x180222600 (-AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall re2::Compiler::IsCachedRuneByteSuffix(re2::Compiler *this, int a2)
{
  __int64 v2; // rax
  unsigned __int64 v3; // r10
  __int64 v4; // rax
  __int64 *v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx

  v2 = *((_QWORD *)this + 11);
  v3 = *(_BYTE *)(v2 + 8LL * a2 + 6) & 1 | (2
                                          * (*(unsigned __int8 *)(v2 + 8LL * a2 + 5) | ((*(unsigned __int8 *)(v2 + 8LL * a2 + 4) | (16LL * (*(_DWORD *)(v2 + 8LL * a2) & 0xFFFFFFF0))) << 8)));
  v4 = *((_QWORD *)this + 15);
  _mm_lfence();
  v5 = (__int64 *)(*((_QWORD *)this + 17)
                 + 16
                 * (*((_QWORD *)this + 20) & (0x8A97B0004E7FEABLL
                                            * ((v3 >> 40) ^ (0x100000001B3LL
                                                           * ((0x100000001B3LL
                                                             * (BYTE3(v3) ^ (0x100000001B3LL
                                                                           * (BYTE2(v3) ^ (0x100000001B3LL
                                                                                         * ((0x100000001B3LL
                                                                                           * ((unsigned __int8)v3 ^ 0xCBF29CE484222325uLL)) ^ BYTE1(v3))))))) ^ BYTE4(v3)))))));
  v6 = v5[1];
  if ( v6 == v4 )
  {
LABEL_8:
    v6 = 0LL;
    goto LABEL_9;
  }
  v7 = *v5;
  if ( v3 != *(_QWORD *)(v6 + 16) )
  {
    while ( v6 != v7 )
    {
      v6 = *(_QWORD *)(v6 + 8);
      if ( v3 == *(_QWORD *)(v6 + 16) )
      {
        if ( !v6 )
          v6 = v4;
        return v6 != v4;
      }
    }
    goto LABEL_8;
  }
LABEL_9:
  if ( !v6 )
    v6 = v4;
  return v6 != v4;
}
