/*
 * XREFs of ?_Unchecked_erase@?$_Hash@V?$_Umap_traits@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@$00@std@@@std@@AEAAPEAU?$_List_node@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@PEAU32@QEAU32@@Z @ 0x1802AA098
 * Callers:
 *     ?clear@?$_Hash@V?$_Umap_traits@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@$00@std@@@std@@QEAAXXZ @ 0x180085688 (-clear@-$_Hash@V-$_Umap_traits@_KV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V-$_.c)
 * Callees:
 *     ??$?R_K@?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@QEBA_KAEB_K@Z @ 0x180071010 (--$-R_K@-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@@std@@QEBA_KAEB_K@Z.c)
 *     ?_Bump_erased@_Range_eraser@?$_Hash@V?$_Umap_traits@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@$00@std@@@std@@QEAAXXZ @ 0x1802A9ED0 (-_Bump_erased@_Range_eraser@-$_Hash@V-$_Umap_traits@_KV-$shared_ptr@UCacheTraceInfo@Diagnostics@.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,1>>::_Unchecked_erase(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v6; // r12
  _QWORD *v7; // r15
  __int64 v8; // rbx
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v11; // r14
  __int64 v12; // rax
  bool v13; // bl
  _QWORD *v14; // rax
  __int64 v16; // rax
  __int64 v17; // rbp
  _QWORD *v18; // [rsp+20h] [rbp-58h] BYREF
  _QWORD *v19; // [rsp+28h] [rbp-50h]
  __int64 v20; // [rsp+30h] [rbp-48h]
  __int64 v21; // [rsp+88h] [rbp+10h]
  __int64 v22; // [rsp+90h] [rbp+18h]

  if ( a2 != a3 )
  {
    v6 = *(_QWORD **)(a2 + 8);
    v7 = (_QWORD *)a1[1];
    v8 = a2;
    v9 = a1[3];
    v20 = a2;
    v18 = a1 + 1;
    v19 = v6;
    v10 = std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>::operator()<unsigned __int64>(
            (__int64)a1,
            a2 + 16);
    v11 = 2 * (a1[6] & v10);
    v21 = *(_QWORD *)(v9 + 16 * (a1[6] & v10));
    v12 = *(_QWORD *)(v9 + 16 * (a1[6] & v10) + 8);
    v22 = v12;
    while ( 1 )
    {
      v13 = v8 == v12;
      std::_Hash<std::_Umap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,1>>::_Range_eraser::_Bump_erased(&v18);
      if ( v13 )
        break;
      v8 = v20;
      v12 = v22;
      if ( v20 == a3 )
      {
        if ( v21 == a2 )
LABEL_6:
          *(_QWORD *)(v9 + 8 * v11) = v8;
        goto LABEL_7;
      }
    }
    if ( v21 == a2 )
    {
      *(_QWORD *)(v9 + 8 * v11) = v7;
      v6 = v7;
    }
    for ( *(_QWORD *)(v9 + 8 * v11 + 8) = v6; ; *(_QWORD *)(v9 + 8 * v11 + 8) = v7 )
    {
      v8 = v20;
      if ( v20 == a3 )
        break;
      v16 = std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>::operator()<unsigned __int64>(
              (__int64)a1,
              v20 + 16);
      v11 = 2 * (a1[6] & v16);
      v17 = *(_QWORD *)(v9 + 16 * (a1[6] & v16) + 8);
      while ( 1 )
      {
        std::_Hash<std::_Umap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,1>>::_Range_eraser::_Bump_erased(&v18);
        if ( v8 == v17 )
          break;
        v8 = v20;
        if ( v20 == a3 )
          goto LABEL_6;
      }
      *(_QWORD *)(v9 + 8 * v11) = v7;
    }
LABEL_7:
    v14 = v19;
    *v19 = v8;
    *(_QWORD *)(v8 + 8) = v14;
  }
  return a3;
}
