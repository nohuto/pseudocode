/*
 * XREFs of ?equal_range@?$_Hash@V?$_Umap_traits@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V12@@2@AEB_K@Z @ 0x1802A848C
 * Callers:
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x180058318 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 *     ?RemoveTrace@TraceSlot@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@_K_N2@Z @ 0x1800DB430 (-RemoveTrace@TraceSlot@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@_K_N2@Z.c)
 * Callees:
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z @ 0x180131234 (-_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>,1>>::equal_range(
        _QWORD *a1,
        _QWORD *a2,
        const unsigned __int8 *a3)
{
  __int64 appended; // rax
  __int64 v7; // r10
  _QWORD *v8; // rcx
  __int64 v9; // r9
  _QWORD *v10; // r8
  _QWORD *v11; // rax
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  bool v14; // zf
  _QWORD *result; // rax

  appended = std::_Fnv1a_append_bytes(0xCBF29CE484222325uLL, a3, 8uLL);
  v7 = a1[3];
  v8 = (_QWORD *)a1[1];
  v9 = 2 * (a1[6] & appended);
  v10 = *(_QWORD **)(v7 + 16 * (a1[6] & appended));
  if ( v10 == v8 )
  {
LABEL_2:
    v11 = (_QWORD *)a1[1];
  }
  else
  {
    v12 = *(_QWORD *)a3;
    while ( v10[2] != v12 )
    {
      if ( v10 == *(_QWORD **)(v7 + 16 * (a1[6] & appended) + 8) )
        goto LABEL_2;
      v10 = (_QWORD *)*v10;
    }
    v11 = v10;
    do
    {
      v13 = (_QWORD *)*v10;
      v14 = v10 == *(_QWORD **)(v7 + 8 * v9 + 8);
      v10 = (_QWORD *)*v10;
    }
    while ( !v14 && v12 == v13[2] );
    v8 = v10;
  }
  *a2 = v11;
  result = a2;
  a2[1] = v8;
  return result;
}
