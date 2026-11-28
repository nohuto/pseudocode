/*
 * XREFs of ?_Unchecked_erase@?$_Hash@V?$_Umap_traits@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@$00@std@@@std@@AEAAPEAU?$_List_node@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@PEAU32@QEAU32@@Z @ 0x1802DCCF4
 * Callers:
 *     ?clear@?$_Hash@V?$_Umap_traits@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@$00@std@@@std@@QEAAXXZ @ 0x1800DA6AC (-clear@-$_Hash@V-$_Umap_traits@_KV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V-$_.c)
 * Callees:
 *     ??R?$_Conditionally_enabled_hash@_K$00@std@@SA_KAEB_K@Z @ 0x1801DE2E0 (--R-$_Conditionally_enabled_hash@_K$00@std@@SA_KAEB_K@Z.c)
 *     ?_Bump_erased@_Range_eraser@?$_Hash@V?$_Umap_traits@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@$00@std@@@std@@QEAAXXZ @ 0x1802DCB24 (-_Bump_erased@_Range_eraser@-$_Hash@V-$_Umap_traits@_KV-$shared_ptr@UCacheTraceInfo@Diagnostics@.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,1>>::_Unchecked_erase(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rsi
  _QWORD *v7; // r12
  _QWORD *v8; // r15
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // r14
  __int64 v12; // rax
  __int64 v13; // r13
  bool v14; // bl
  _QWORD *v15; // rax
  __int64 v17; // rax
  __int64 v18; // r12
  _QWORD *v19; // [rsp+20h] [rbp-58h] BYREF
  _QWORD *v20; // [rsp+28h] [rbp-50h]
  __int64 v21; // [rsp+30h] [rbp-48h]
  __int64 v23; // [rsp+88h] [rbp+10h]

  if ( a2 != a3 )
  {
    v6 = a1[3];
    v7 = *(_QWORD **)(a2 + 8);
    v8 = (_QWORD *)a1[1];
    v9 = a2;
    v19 = a1 + 1;
    v20 = v7;
    v21 = a2;
    v10 = std::_Conditionally_enabled_hash<unsigned __int64,1>::operator()((unsigned __int8 *)(a2 + 16));
    v11 = 2 * (a1[6] & v10);
    v12 = *(_QWORD *)(v6 + 16 * (a1[6] & v10) + 8);
    v13 = *(_QWORD *)(v6 + 8 * v11);
    v23 = *(_QWORD *)(v6 + 8 * v11 + 8);
    while ( 1 )
    {
      v14 = v9 == v12;
      std::_Hash<std::_Umap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,1>>::_Range_eraser::_Bump_erased(&v19);
      if ( v14 )
        break;
      v9 = v21;
      v12 = v23;
      if ( v21 == a3 )
      {
        if ( v13 == a2 )
LABEL_6:
          *(_QWORD *)(v6 + 8 * v11) = v9;
        goto LABEL_7;
      }
    }
    if ( v13 == a2 )
    {
      *(_QWORD *)(v6 + 8 * v11) = v8;
      v7 = v8;
    }
    for ( *(_QWORD *)(v6 + 8 * v11 + 8) = v7; ; *(_QWORD *)(v6 + 8 * v11 + 8) = v8 )
    {
      v9 = v21;
      if ( v21 == a3 )
        break;
      v17 = std::_Conditionally_enabled_hash<unsigned __int64,1>::operator()((unsigned __int8 *)(v21 + 16));
      v11 = 2 * (a1[6] & v17);
      v18 = *(_QWORD *)(v6 + 16 * (a1[6] & v17) + 8);
      while ( 1 )
      {
        std::_Hash<std::_Umap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,1>>::_Range_eraser::_Bump_erased(&v19);
        if ( v9 == v18 )
          break;
        v9 = v21;
        if ( v21 == a3 )
          goto LABEL_6;
      }
      *(_QWORD *)(v6 + 8 * v11) = v8;
    }
LABEL_7:
    v15 = v20;
    *v20 = v9;
    *(_QWORD *)(v9 + 8) = v15;
  }
  return a3;
}
