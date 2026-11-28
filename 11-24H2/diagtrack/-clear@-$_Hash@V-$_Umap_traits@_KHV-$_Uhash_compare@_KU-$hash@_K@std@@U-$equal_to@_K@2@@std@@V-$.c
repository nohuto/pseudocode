/*
 * XREFs of ?clear@?$_Hash@V?$_Umap_traits@_KHV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KH@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1801C1F30
 * Callers:
 *     ?PostVisit@Compiler@re2@@UEAA?AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z @ 0x1801C0590 (-PostVisit@Compiler@re2@@UEAA-AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$fill@PEAV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KH@std@@@std@@@std@@@std@@V12@@std@@YAXQEAV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KH@std@@@std@@@std@@@0@0AEBV10@@Z @ 0x1801AE610 (--$fill@PEAV-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_KH@std@@@.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<unsigned __int64,int,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,int>>,0>>::clear(
        __int64 a1)
{
  unsigned __int64 v2; // rcx
  _QWORD *result; // rax
  _QWORD **v4; // rcx
  _QWORD *v5; // rcx
  _QWORD *v6; // rbx
  unsigned __int64 *v7; // rdx
  unsigned __int64 *v8; // rcx
  unsigned __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 )
  {
    if ( *(_QWORD *)(a1 + 56) >> 3 <= v2 )
    {
      v4 = *(_QWORD ***)(a1 + 8);
      *v4[1] = 0LL;
      v5 = *v4;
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
      **(_QWORD **)(a1 + 8) = *(_QWORD *)(a1 + 8);
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) = *(_QWORD *)(a1 + 8);
      *(_QWORD *)(a1 + 16) = 0LL;
      v7 = *(unsigned __int64 **)(a1 + 32);
      v8 = *(unsigned __int64 **)(a1 + 24);
      v9 = *(_QWORD *)(a1 + 8);
      return (_QWORD *)std::fill<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,int>>>> *,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,int>>>>>(
                         v8,
                         v7,
                         &v9);
    }
    else
    {
      return std::_Hash<std::_Umap_traits<unsigned __int64,int,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,int>>,0>>::_Unchecked_erase(
               (_QWORD *)a1,
               **(_QWORD **)(a1 + 8),
               *(_QWORD **)(a1 + 8));
    }
  }
  return result;
}
