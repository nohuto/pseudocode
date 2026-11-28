/*
 * XREFs of ?_Unchecked_erase@?$_Hash@V?$_Umap_traits@_KHV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KH@std@@@2@$0A@@std@@@std@@AEAAPEAU?$_List_node@U?$pair@$$CB_KH@std@@PEAX@2@PEAU32@QEAU32@@Z @ 0x180225790
 * Callers:
 *     ?clear@?$_Hash@V?$_Umap_traits@_KHV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KH@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1802259C0 (-clear@-$_Hash@V-$_Umap_traits@_KHV-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@@std@@V-$.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<unsigned __int64,int,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,int>>,0>>::_Unchecked_erase(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *v6; // rbx
  _QWORD *v7; // r12
  _QWORD *v8; // r13
  void *v9; // r15
  void *v10; // rdi
  _QWORD *v11; // rax
  _QWORD *v12; // r15
  _QWORD *v13; // r14
  void *v14; // rcx
  _QWORD *v15; // rdi
  __int64 *v17; // [rsp+68h] [rbp+10h]
  __int64 v18; // [rsp+70h] [rbp+18h]
  __int64 v19; // [rsp+78h] [rbp+20h]

  if ( (_QWORD *)a2 != a3 )
  {
    v6 = (_QWORD *)a2;
    v7 = (_QWORD *)a1[1];
    v8 = *(_QWORD **)(a2 + 8);
    v19 = a1[3];
    _mm_lfence();
    v17 = (__int64 *)(v19
                    + 16
                    * (a1[6] & (0x100000001B3LL
                              * ((0x100000001B3LL
                                * (*(unsigned __int8 *)(a2 + 22) ^ (0x100000001B3LL
                                                                  * (*(unsigned __int8 *)(a2 + 21) ^ (0x100000001B3LL * (*(unsigned __int8 *)(a2 + 20) ^ (0x100000001B3LL * (*(unsigned __int8 *)(a2 + 19) ^ (0x100000001B3LL * (*(unsigned __int8 *)(a2 + 18) ^ (0x100000001B3LL * (*(unsigned __int8 *)(a2 + 17) ^ (0x100000001B3LL * (*(unsigned __int8 *)(a2 + 16) ^ 0xCBF29CE484222325uLL)))))))))))))) ^ *(unsigned __int8 *)(a2 + 23)))));
    v9 = (void *)v17[1];
    v18 = *v17;
    while ( 1 )
    {
      v10 = v6;
      v6 = (_QWORD *)*v6;
      operator delete(v10, (const struct std::nothrow_t *)0x20);
      --a1[2];
      if ( v10 == v9 )
        break;
      if ( v6 == a3 )
      {
        if ( v18 == a2 )
          *v17 = (__int64)v6;
        goto LABEL_15;
      }
    }
    if ( v18 == a2 )
    {
      *v17 = (__int64)v7;
      v11 = v7;
    }
    else
    {
      v11 = v8;
    }
    for ( v17[1] = (__int64)v11; v6 != a3; v12[1] = v7 )
    {
      _mm_lfence();
      v12 = (_QWORD *)(v19
                     + 16
                     * (a1[6] & (0x100000001B3LL
                               * (*((unsigned __int8 *)v6 + 23) ^ (0x100000001B3LL
                                                                 * (*((unsigned __int8 *)v6 + 22) ^ (0x100000001B3LL * (*((unsigned __int8 *)v6 + 21) ^ (0x100000001B3LL * (*((unsigned __int8 *)v6 + 20) ^ (0x100000001B3LL * (*((unsigned __int8 *)v6 + 19) ^ (0x100000001B3LL * (*((unsigned __int8 *)v6 + 18) ^ (0x100000001B3LL * (*((unsigned __int8 *)v6 + 17) ^ (0x100000001B3LL * (*((unsigned __int8 *)v6 + 16) ^ 0xCBF29CE484222325uLL))))))))))))))))));
      v13 = (_QWORD *)v12[1];
      while ( 1 )
      {
        v14 = v6;
        v15 = v6;
        v6 = (_QWORD *)*v6;
        operator delete(v14, (const struct std::nothrow_t *)0x20);
        --a1[2];
        if ( v15 == v13 )
          break;
        if ( v6 == a3 )
        {
          *v12 = v6;
          goto LABEL_15;
        }
      }
      *v12 = v7;
    }
LABEL_15:
    *v8 = v6;
    v6[1] = v8;
  }
  return a3;
}
