/*
 * XREFs of ?RemoveTrace@TraceSlot@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@_K_N2@Z @ 0x1800D6980
 * Callers:
 *     ?RemoveTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@_K_N2@Z @ 0x1802AFCE0 (-RemoveTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@_K_N2@Z.c)
 * Callees:
 *     ??$?R_K@?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@QEBA_KAEB_K@Z @ 0x180071010 (--$-R_K@-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@@std@@QEBA_KAEB_K@Z.c)
 *     ??$?RU_GUID@@@?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@QEBA_KAEBU_GUID@@@Z @ 0x18009022C (--$-RU_GUID@@@-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal_to@U_GUID@@@3@@std@@QEBA_K.c)
 *     ??$_Find@U_GUID@@@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@AEBAPEAU?$_List_node@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@1@AEBU_GUID@@_K@Z @ 0x1800D7228 (--$_Find@U_GUID@@@-$_Hash@V-$_Umap_traits@U_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagno.c)
 *     ?erase@?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x1800D7280 (-erase@-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V-$allocator@V-$share.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1800D733C (--$_Freenode@V-$allocator@U-$_List_node@U-$pair@$$CBU_GUID@@V-$vector@V-$shared_ptr@UCacheTraceI.c)
 *     ??$erase@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@$0A@@?$_Hash@V?$_Umap_traits@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@$00@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@V21@@Z @ 0x18018369C (--$erase@V-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_KV-$shared_ptr@UCache.c)
 *     std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo_________Microsoft::Diagnostics::TraceSlot::RemoveTrace_::_2_::_lambda_1___ @ 0x180186EFC (std--remove_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--shared_ptr_Microso.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall Microsoft::Diagnostics::TraceSlot::RemoveTrace(
        Microsoft::Diagnostics::TraceSlot *this,
        const struct _GUID *a2,
        __int64 a3,
        char a4,
        bool a5)
{
  _BOOL8 v5; // r13
  _QWORD *v8; // rbp
  unsigned __int64 v9; // rax
  __int64 v10; // rax
  _QWORD *v11; // rbx
  _QWORD *v12; // rsi
  __int64 v13; // rdi
  _QWORD *v14; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // r9
  _QWORD *v22; // rbx
  __int64 v23; // rdx
  _QWORD *v24; // rcx
  _QWORD *v25; // rax
  __int32 v26; // edi
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v30; // rax
  _BYTE v31[8]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v32[8]; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v33[72]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v34; // [rsp+A0h] [rbp+18h] BYREF
  char v35; // [rsp+A8h] [rbp+20h]

  v35 = a4;
  v34 = a3;
  v5 = a5;
  v8 = (_QWORD *)((char *)this + 128 * (unsigned __int64)a5);
  v9 = std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>::operator()<_GUID>((__int64)this, a2);
  v10 = std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::_Find<_GUID>(
          v8 + 9,
          a2,
          v9);
  v11 = (_QWORD *)v10;
  if ( v10 == v8[10] )
    return 0;
  v12 = (_QWORD *)(v10 + 32);
  v13 = *(_QWORD *)(v10 + 40);
  v14 = (_QWORD *)std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo_________Microsoft::Diagnostics::TraceSlot::RemoveTrace_::_2_::_lambda_1___(
                    v31,
                    *(_QWORD *)(v10 + 32),
                    v13,
                    &v34);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::erase(v12, v32, *v14, v13);
  if ( *v12 == v12[1] )
  {
    v16 = std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>::operator()<_GUID>(v15, v11 + 2);
    v17 = v8[12];
    v18 = 2 * (v16 & v8[15]);
    if ( *(_QWORD **)(v17 + 16 * (v16 & v8[15]) + 8) == v11 )
    {
      if ( *(_QWORD **)(v17 + 16 * (v16 & v8[15])) == v11 )
      {
        v30 = v8[10];
        *(_QWORD *)(v17 + 8 * v18) = v30;
      }
      else
      {
        v30 = v11[1];
      }
      *(_QWORD *)(v17 + 8 * v18 + 8) = v30;
    }
    else if ( *(_QWORD **)(v17 + 16 * (v16 & v8[15])) == v11 )
    {
      *(_QWORD *)(v17 + 16 * (v16 & v8[15])) = *v11;
    }
    v19 = *v11;
    --v8[11];
    *(_QWORD *)v11[1] = v19;
    *(_QWORD *)(v19 + 8) = v11[1];
    std::_List_node<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,void *>::_Freenode<std::allocator<std::_List_node<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,void *>>>(
      v19,
      v11);
  }
  v20 = std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>::operator()<unsigned __int64>(
          (__int64)(v8 + 17),
          (__int64)&v34);
  v21 = v8[20];
  v22 = (_QWORD *)v8[18];
  v23 = 2 * (v8[23] & v20);
  v24 = *(_QWORD **)(v21 + 16 * (v8[23] & v20));
  if ( v24 == v22 )
  {
LABEL_8:
    v25 = (_QWORD *)v8[18];
  }
  else
  {
    while ( v24[2] != v34 )
    {
      if ( v24 == *(_QWORD **)(v21 + 16 * (v8[23] & v20) + 8) )
        goto LABEL_8;
      v24 = (_QWORD *)*v24;
    }
    v25 = v24;
    do
    {
      v22 = (_QWORD *)*v24;
      if ( v24 == *(_QWORD **)(v21 + 8 * v23 + 8) )
        break;
      v24 = (_QWORD *)*v24;
    }
    while ( v34 == v22[2] );
  }
  v26 = *((_DWORD *)this + v5 + 200);
  while ( v25 != v22 )
  {
    v27 = v25[3];
    v28 = *(_QWORD *)(v27 + 40) - *(_QWORD *)&a2->Data1;
    if ( !v28 )
      v28 = *(_QWORD *)(v27 + 48) - *(_QWORD *)a2->Data4;
    if ( v28 )
    {
      v25 = (_QWORD *)*v25;
    }
    else
    {
      --v26;
      v25 = *(_QWORD **)std::_Hash<std::_Umap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,1>>::erase<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>>,0>(
                          v8 + 17,
                          v33,
                          v25);
    }
  }
  _InterlockedExchange((volatile __int32 *)this + v5 + 200, v26);
  LOBYTE(v21) = v35;
  (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, const struct _GUID *, __int64 *, __int64))(*(_QWORD *)this + 96LL))(
    this,
    a2,
    &v34,
    v21);
  return 1;
}
