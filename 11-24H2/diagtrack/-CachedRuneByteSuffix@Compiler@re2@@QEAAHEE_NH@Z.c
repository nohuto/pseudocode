/*
 * XREFs of ?CachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z @ 0x1801BF000
 * Callers:
 *     ?AddRuneRangeUTF8@Compiler@re2@@QEAAXHH_N@Z @ 0x1801BE490 (-AddRuneRangeUTF8@Compiler@re2@@QEAAXHH_N@Z.c)
 * Callees:
 *     ??$_Try_emplace@AEB_K$$V@?$_Hash@V?$_Umap_traits@_KHV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KH@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CB_KH@std@@PEAX@std@@_N@1@AEB_K@Z @ 0x1801BDB40 (--$_Try_emplace@AEB_K$$V@-$_Hash@V-$_Umap_traits@_KHV-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal.c)
 *     ?UncachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z @ 0x1801C13D0 (-UncachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z.c)
 */

__int64 __fastcall re2::Compiler::CachedRuneByteSuffix(
        re2::Compiler *this,
        unsigned __int8 a2,
        unsigned __int8 a3,
        bool a4,
        int a5)
{
  unsigned __int64 v7; // r10
  __int64 v8; // rdx
  __int64 *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 result; // rax
  unsigned int v13; // ebx
  __int64 v14; // rcx
  _BYTE v15[24]; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  v7 = a4 | (2 * (a3 | ((a2 | (unsigned __int64)((__int64)a5 << 8)) << 8)));
  v16 = v7;
  v8 = *((_QWORD *)this + 15);
  v9 = (__int64 *)(*((_QWORD *)this + 17)
                 + 16
                 * ((0x100000001B3LL
                   * (HIBYTE(v7) ^ (0x100000001B3LL
                                  * (HIBYTE(v7) ^ (0x100000001B3LL
                                                 * (BYTE5(v7) ^ (0x100000001B3LL
                                                               * (BYTE4(v7) ^ (0x100000001B3LL
                                                                             * (BYTE3(v7) ^ (0x100000001B3LL
                                                                                           * (BYTE2(v7) ^ (0x100000001B3LL * (BYTE1(v7) ^ (0x100000001B3LL * ((unsigned __int8)v7 ^ 0xCBF29CE484222325uLL)))))))))))))))) & *((_QWORD *)this + 20)));
  v10 = v9[1];
  if ( v10 != v8 )
  {
    v11 = *v9;
    if ( v7 == *(_QWORD *)(v10 + 16) )
      goto LABEL_7;
    while ( v10 != v11 )
    {
      v10 = *(_QWORD *)(v10 + 8);
      if ( v7 == *(_QWORD *)(v10 + 16) )
        goto LABEL_7;
    }
  }
  v10 = 0LL;
LABEL_7:
  if ( !v10 )
    v10 = v8;
  if ( v10 != v8 )
    return *(unsigned int *)(v10 + 24);
  v13 = re2::Compiler::UncachedRuneByteSuffix(this, a2, a3, a4, a5);
  v14 = *(_QWORD *)std::_Hash<std::_Umap_traits<unsigned __int64,int,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,int>>,0>>::_Try_emplace<unsigned __int64 const &,>(
                     (__int64)this + 112,
                     (__int64)v15,
                     (unsigned __int8 *)&v16);
  result = v13;
  *(_DWORD *)(v14 + 24) = v13;
  return result;
}
