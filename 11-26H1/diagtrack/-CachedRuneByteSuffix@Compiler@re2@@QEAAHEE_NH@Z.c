/*
 * XREFs of ?CachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z @ 0x180222D80
 * Callers:
 *     ?AddRuneRangeUTF8@Compiler@re2@@QEAAXHH_N@Z @ 0x180222210 (-AddRuneRangeUTF8@Compiler@re2@@QEAAXHH_N@Z.c)
 * Callees:
 *     ??$_Try_emplace@AEB_K$$V@?$_Hash@V?$_Umap_traits@_KHV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KH@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CB_KH@std@@PEAX@std@@_N@1@AEB_K@Z @ 0x1802218D0 (--$_Try_emplace@AEB_K$$V@-$_Hash@V-$_Umap_traits@_KHV-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal.c)
 *     ?UncachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z @ 0x180224EC0 (-UncachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z.c)
 */

__int64 __fastcall re2::Compiler::CachedRuneByteSuffix(
        re2::Compiler *this,
        unsigned __int8 a2,
        unsigned __int8 a3,
        bool a4,
        int a5)
{
  __int64 v7; // rdx
  __int64 *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 result; // rax
  unsigned int v12; // ebx
  __int64 v13; // rcx
  _BYTE v14[24]; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  v15 = a4 | (2 * (a3 | ((a2 | (unsigned __int64)((__int64)a5 << 8)) << 8)));
  _mm_lfence();
  v7 = *((_QWORD *)this + 15);
  v8 = (__int64 *)(*((_QWORD *)this + 17)
                 + 16
                 * (*((_QWORD *)this + 20) & (0x100000001B3LL
                                            * (HIBYTE(v15) ^ (0x100000001B3LL
                                                            * ((0x100000001B3LL
                                                              * (BYTE5(v15) ^ (0x100000001B3LL
                                                                             * (BYTE4(v15) ^ (0x100000001B3LL
                                                                                            * (BYTE3(v15) ^ (0x100000001B3LL * (BYTE2(v15) ^ (0x100000001B3LL * (BYTE1(v15) ^ (0x100000001B3LL * ((unsigned __int8)v15 ^ 0xCBF29CE484222325uLL)))))))))))) ^ BYTE6(v15)))))));
  v9 = v8[1];
  if ( v9 != v7 )
  {
    v10 = *v8;
    if ( v15 == *(_QWORD *)(v9 + 16) )
      goto LABEL_7;
    while ( v9 != v10 )
    {
      v9 = *(_QWORD *)(v9 + 8);
      if ( v15 == *(_QWORD *)(v9 + 16) )
        goto LABEL_7;
    }
  }
  v9 = 0LL;
LABEL_7:
  if ( !v9 )
    v9 = v7;
  if ( v9 != v7 )
    return *(unsigned int *)(v9 + 24);
  v12 = re2::Compiler::UncachedRuneByteSuffix(this, a2, a3, a4, a5);
  v13 = *(_QWORD *)std::_Hash<std::_Umap_traits<unsigned __int64,int,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,int>>,0>>::_Try_emplace<unsigned __int64 const &,>(
                     (__int64)this + 112,
                     (__int64)v14,
                     (unsigned __int8 *)&v15);
  result = v12;
  *(_DWORD *)(v13 + 24) = v12;
  return result;
}
