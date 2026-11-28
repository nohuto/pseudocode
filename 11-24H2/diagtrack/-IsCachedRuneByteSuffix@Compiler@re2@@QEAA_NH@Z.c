/*
 * XREFs of ?IsCachedRuneByteSuffix@Compiler@re2@@QEAA_NH@Z @ 0x1801C0020
 * Callers:
 *     ?AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z @ 0x1801BE860 (-AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall re2::Compiler::IsCachedRuneByteSuffix(re2::Compiler *this, int a2)
{
  __int64 v2; // r8
  __int64 v3; // r10
  char v4; // al
  __int64 v5; // r8
  unsigned __int64 v6; // r10
  __int64 *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx

  v2 = *((_QWORD *)this + 11) + 8LL * a2;
  v3 = *(unsigned __int8 *)(v2 + 5) | ((*(unsigned __int8 *)(v2 + 4) | (16LL * (*(_DWORD *)v2 & 0xFFFFFFF0))) << 8);
  v4 = *(_BYTE *)(v2 + 6);
  v5 = *((_QWORD *)this + 15);
  v6 = v4 & 1 | (unsigned __int64)(2 * v3);
  v7 = (__int64 *)(*((_QWORD *)this + 17)
                 + 16
                 * ((0x8A97B0004E7FEABLL
                   * ((v6 >> 40) ^ (0x100000001B3LL
                                  * (BYTE4(v6) ^ (0x100000001B3LL
                                                * (BYTE3(v6) ^ (0x100000001B3LL
                                                              * (BYTE2(v6) ^ (0x100000001B3LL
                                                                            * (BYTE1(v6) ^ (0x100000001B3LL
                                                                                          * ((unsigned __int8)v6 ^ 0xCBF29CE484222325uLL)))))))))))) & *((_QWORD *)this + 20)));
  v8 = v7[1];
  if ( v8 == v5 )
  {
LABEL_8:
    v8 = 0LL;
    goto LABEL_9;
  }
  v9 = *v7;
  if ( v6 != *(_QWORD *)(v8 + 16) )
  {
    while ( v8 != v9 )
    {
      v8 = *(_QWORD *)(v8 + 8);
      if ( v6 == *(_QWORD *)(v8 + 16) )
      {
        if ( !v8 )
          v8 = v5;
        return v8 != v5;
      }
    }
    goto LABEL_8;
  }
LABEL_9:
  if ( !v8 )
    v8 = v5;
  return v8 != v5;
}
