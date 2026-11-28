/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Umap_traits@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@V?$_Uhash_compare@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@UOccurrenceKeyHash@234@U?$equal_to@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@@std@@@6@V?$allocator@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@@6@$0A@@std@@@std@@IEAAX_K@Z @ 0x1802B8CE4
 * Callers:
 *     ??$emplace@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@?$_Hash@V?$_Umap_traits@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@V?$_Uhash_compare@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@UOccurrenceKeyHash@234@U?$equal_to@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@@std@@@6@V?$allocator@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@@6@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@$$QEAV?$vector@KV?$allocator@K@std@@@1@@Z @ 0x1802B87B8 (--$emplace@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V-$vector@KV-$all.c)
 * Callees:
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180084A8C (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_.c)
 *     ??ROccurrenceKeyHash@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEBA_KAEBUOccurrenceKey@123@@Z @ 0x18017CDDC (--ROccurrenceKeyHash@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEBA_KAEBUOccurrenceKe.c)
 *     ??$?RUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@U0123@@?$_Uhash_compare@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@UOccurrenceKeyHash@234@U?$equal_to@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@@std@@@std@@QEBA_NAEBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@0@Z @ 0x1802B85FC (--$-RUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@U0123@@-$_Uhash_compare.c)
 *     ??1_Clear_guard@?$_Hash@V?$_Umap_traits@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@V?$_Uhash_compare@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@UOccurrenceKeyHash@234@U?$equal_to@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@@std@@@6@V?$allocator@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@@6@$0A@@std@@@std@@QEAA@XZ @ 0x1802B8A10 (--1_Clear_guard@-$_Hash@V-$_Umap_traits@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics.c)
 */

unsigned __int64 __fastcall std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey,std::vector<unsigned long>,std::_Uhash_compare<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey,Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKeyHash,std::equal_to<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey>>,std::allocator<std::pair<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey const,std::vector<unsigned long>>>,0>>::_Forced_rehash(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  __int64 v4; // rsi
  unsigned __int64 v5; // rcx
  __int64 v6; // rbx
  const struct _GUID **v7; // rcx
  _QWORD *v8; // rbx
  _QWORD *v9; // rdi
  unsigned __int64 v10; // rax
  __int64 v11; // rbp
  __int64 v12; // r11
  const struct _GUID *v13; // r10
  const struct _GUID *v14; // r8
  _QWORD *v15; // rdx
  _QWORD *v16; // rax
  const struct _GUID *v17; // r14
  const struct _GUID *v18; // r8
  _QWORD *v19; // rdx
  _QWORD *v20; // rax
  _QWORD *v21; // rdx
  _QWORD *v22; // rax
  __int64 *v24; // [rsp+58h] [rbp+10h] BYREF

  LODWORD(v24) = 0;
  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
    std::_Xlength_error("invalid hash bucket count");
  LODWORD(v24) = 0;
  v4 = *(_QWORD *)(a1 + 8);
  _BitScanReverse64(&v5, (a2 - 1) | 1);
  v6 = 1LL << ((unsigned __int8)v5 + 1);
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>::_Assign_grow(
    (char **)(a1 + 24),
    2 * v6,
    v4);
  *(_QWORD *)(a1 + 56) = v6;
  *(_QWORD *)(a1 + 48) = v6 - 1;
  v8 = **(_QWORD ***)(a1 + 8);
  v9 = v8;
  while ( v8 != (_QWORD *)v4 )
  {
    v9 = (_QWORD *)*v9;
    v10 = Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKeyHash::operator()(
            (__int64)v7,
            (__int128 *)v8 + 1);
    v11 = *(_QWORD *)(a1 + 24);
    v12 = 2 * (*(_QWORD *)(a1 + 48) & v10);
    if ( *(_QWORD *)(v11 + 16 * (*(_QWORD *)(a1 + 48) & v10)) == v4 )
    {
      *(_QWORD *)(v11 + 16 * (*(_QWORD *)(a1 + 48) & v10)) = v8;
LABEL_7:
      *(_QWORD *)(v11 + 8 * v12 + 8) = v8;
      goto LABEL_16;
    }
    if ( !std::_Uhash_compare<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey,Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKeyHash,std::equal_to<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey>>::operator()<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey,Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey>(
            (__int64)v7,
            (const struct _GUID *)v8 + 1,
            (const struct _GUID *)(*(_QWORD *)(v11 + 16 * (*(_QWORD *)(a1 + 48) & v10) + 8) + 16LL)) )
    {
      v14 = *(const struct _GUID **)&v13->Data1;
      if ( *(_QWORD **)&v13->Data1 != v8 )
      {
        v15 = (_QWORD *)v8[1];
        *v15 = v9;
        v7 = (const struct _GUID **)v9[1];
        *v7 = v14;
        v16 = *(_QWORD **)v14->Data4;
        *v16 = v8;
        *(_QWORD *)v14->Data4 = v7;
        v9[1] = v15;
        v8[1] = v16;
      }
      goto LABEL_7;
    }
    v17 = v13;
    while ( *(const struct _GUID **)(v11 + 8 * v12) != v17 )
    {
      v17 = *(const struct _GUID **)v13->Data4;
      if ( !std::_Uhash_compare<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey,Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKeyHash,std::equal_to<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey>>::operator()<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey,Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey>(
              (__int64)v7,
              (const struct _GUID *)v8 + 1,
              v17 + 1) )
      {
        v18 = *(const struct _GUID **)&v13->Data1;
        v19 = (_QWORD *)v8[1];
        *v19 = v9;
        v7 = (const struct _GUID **)v9[1];
        *v7 = v18;
        v20 = *(_QWORD **)v18->Data4;
        *v20 = v8;
        *(_QWORD *)v18->Data4 = v7;
        v9[1] = v19;
        v8[1] = v20;
        goto LABEL_16;
      }
    }
    v21 = (_QWORD *)v8[1];
    *v21 = v9;
    v7 = (const struct _GUID **)v9[1];
    *v7 = v13;
    v22 = *(_QWORD **)v13->Data4;
    *v22 = v8;
    *(_QWORD *)v13->Data4 = v7;
    v9[1] = v21;
    v8[1] = v22;
    *(_QWORD *)(v11 + 8 * v12) = v8;
LABEL_16:
    v8 = v9;
  }
  v24 = 0LL;
  return std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey,std::vector<unsigned long>,std::_Uhash_compare<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey,Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKeyHash,std::equal_to<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey>>,std::allocator<std::pair<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey const,std::vector<unsigned long>>>,0>>::_Clear_guard::~_Clear_guard(&v24);
}
