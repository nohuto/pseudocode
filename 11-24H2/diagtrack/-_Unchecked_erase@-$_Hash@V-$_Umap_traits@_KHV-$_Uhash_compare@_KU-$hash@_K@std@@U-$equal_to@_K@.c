/*
 * XREFs of ?_Unchecked_erase@?$_Hash@V?$_Umap_traits@_KHV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KH@std@@@2@$0A@@std@@@std@@AEAAPEAU?$_List_node@U?$pair@$$CB_KH@std@@PEAX@2@PEAU32@QEAU32@@Z @ 0x1801C1D00
 * Callers:
 *     ?clear@?$_Hash@V?$_Umap_traits@_KHV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KH@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1801C1F30 (-clear@-$_Hash@V-$_Umap_traits@_KHV-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@@std@@V-$.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<unsigned __int64,int,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,int>>,0>>::_Unchecked_erase(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *v6; // rbx
  _QWORD *v7; // r12
  _QWORD *v8; // r13
  _QWORD *v9; // r15
  void *v10; // rcx
  _QWORD *v11; // rdi
  _QWORD *v12; // rax
  _QWORD *v13; // r15
  _QWORD *v14; // r14
  void *v15; // rcx
  _QWORD *v16; // rdi
  __int64 *v18; // [rsp+68h] [rbp+10h]
  __int64 v19; // [rsp+70h] [rbp+18h]
  __int64 v20; // [rsp+78h] [rbp+20h]

  if ( (_QWORD *)a2 != a3 )
  {
    v6 = (_QWORD *)a2;
    v7 = (_QWORD *)a1[1];
    v8 = *(_QWORD **)(a2 + 8);
    v20 = a1[3];
    v18 = (__int64 *)(v20
                    + 16
                    * ((0x100000001B3LL
                      * (*(unsigned __int8 *)(a2 + 23) ^ (0x100000001B3LL
                                                        * (*(unsigned __int8 *)(a2 + 22) ^ (0x100000001B3LL
                                                                                          * (*(unsigned __int8 *)(a2 + 21) ^ (0x100000001B3LL * (*(unsigned __int8 *)(a2 + 20) ^ (0x100000001B3LL * (*(unsigned __int8 *)(a2 + 19) ^ (0x100000001B3LL * (*(unsigned __int8 *)(a2 + 18) ^ (0x100000001B3LL * (*(unsigned __int8 *)(a2 + 17) ^ (0x100000001B3LL * (*(unsigned __int8 *)(a2 + 16) ^ 0xCBF29CE484222325uLL)))))))))))))))) & a1[6]));
    v9 = (_QWORD *)v18[1];
    v19 = *v18;
    while ( 1 )
    {
      v10 = v6;
      v11 = v6;
      v6 = (_QWORD *)*v6;
      operator delete(v10, (const struct std::nothrow_t *)0x20);
      --a1[2];
      if ( v11 == v9 )
        break;
      if ( v6 == a3 )
      {
        if ( v19 == a2 )
          *v18 = (__int64)v6;
        goto LABEL_15;
      }
    }
    if ( v19 == a2 )
    {
      *v18 = (__int64)v7;
      v12 = v7;
    }
    else
    {
      v12 = v8;
    }
    for ( v18[1] = (__int64)v12; v6 != a3; v13[1] = v7 )
    {
      v13 = (_QWORD *)(v20
                     + 16
                     * ((0x100000001B3LL
                       * (*((unsigned __int8 *)v6 + 23) ^ (0x100000001B3LL
                                                         * (*((unsigned __int8 *)v6 + 22) ^ (0x100000001B3LL
                                                                                           * (*((unsigned __int8 *)v6
                                                                                              + 21) ^ (0x100000001B3LL * (*((unsigned __int8 *)v6 + 20) ^ (0x100000001B3LL * (*((unsigned __int8 *)v6 + 19) ^ (0x100000001B3LL * (*((unsigned __int8 *)v6 + 18) ^ (0x100000001B3LL * (*((unsigned __int8 *)v6 + 17) ^ (0x100000001B3LL * (*((unsigned __int8 *)v6 + 16) ^ 0xCBF29CE484222325uLL)))))))))))))))) & a1[6]));
      v14 = (_QWORD *)v13[1];
      while ( 1 )
      {
        v15 = v6;
        v16 = v6;
        v6 = (_QWORD *)*v6;
        operator delete(v15, (const struct std::nothrow_t *)0x20);
        --a1[2];
        if ( v16 == v14 )
          break;
        if ( v6 == a3 )
        {
          *v13 = v6;
          goto LABEL_15;
        }
      }
      *v13 = v7;
    }
LABEL_15:
    *v8 = v6;
    v6[1] = v8;
  }
  return a3;
}
