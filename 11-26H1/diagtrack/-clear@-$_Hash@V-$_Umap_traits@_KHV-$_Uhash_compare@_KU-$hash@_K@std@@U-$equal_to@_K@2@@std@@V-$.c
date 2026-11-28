/*
 * XREFs of ?clear@?$_Hash@V?$_Umap_traits@_KHV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KH@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1802259C0
 * Callers:
 *     ?PostVisit@Compiler@re2@@UEAA?AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z @ 0x1802240F0 (-PostVisit@Compiler@re2@@UEAA-AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$fill@PEAV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KH@std@@@std@@@std@@@std@@V12@@std@@YAXQEAV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KH@std@@@std@@@std@@@0@0AEBV10@@Z @ 0x1802125A0 (--$fill@PEAV-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_KH@std@@@.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<unsigned __int64,int,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,int>>,0>>::clear(
        _QWORD *a1)
{
  unsigned __int64 v1; // rdx
  __int64 v3; // rcx
  _QWORD *result; // rax
  _QWORD *v5; // rcx
  _QWORD *v6; // rbx
  unsigned __int64 *v7; // rdx
  unsigned __int64 *v8; // rcx
  unsigned __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1[2];
  if ( v1 )
  {
    v3 = a1[1];
    if ( a1[7] >> 3 <= v1 )
    {
      **(_QWORD **)(v3 + 8) = 0LL;
      v5 = *(_QWORD **)v3;
      if ( v5 )
      {
        do
        {
          v6 = (_QWORD *)*v5;
          operator delete(v5, (const struct std::nothrow_t *)0x20);
          v5 = v6;
        }
        while ( v6 );
      }
      *(_QWORD *)a1[1] = a1[1];
      *(_QWORD *)(a1[1] + 8LL) = a1[1];
      a1[2] = 0LL;
      v7 = (unsigned __int64 *)a1[4];
      v8 = (unsigned __int64 *)a1[3];
      v9 = a1[1];
      return (_QWORD *)std::fill<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,int>>>> *,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,int>>>>>(
                         v8,
                         v7,
                         &v9);
    }
    else
    {
      return std::_Hash<std::_Umap_traits<unsigned __int64,int,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,int>>,0>>::_Unchecked_erase(
               a1,
               *(_QWORD *)v3,
               (_QWORD *)v3);
    }
  }
  return result;
}
