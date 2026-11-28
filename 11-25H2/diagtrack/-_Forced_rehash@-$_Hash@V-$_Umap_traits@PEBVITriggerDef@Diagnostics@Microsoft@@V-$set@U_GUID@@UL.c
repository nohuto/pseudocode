/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@@5@$0A@@std@@@std@@IEAAX_K@Z @ 0x18003C644
 * Callers:
 *     ??$_Try_emplace@PEBVITriggerDef@Diagnostics@Microsoft@@$$V@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@PEAX@std@@_N@1@$$QEAPEBVITriggerDef@Diagnostics@Microsoft@@@Z @ 0x18026C0B8 (--$_Try_emplace@PEBVITriggerDef@Diagnostics@Microsoft@@$$V@-$_Hash@V-$_Umap_traits@_ea_18026C0B8.c)
 * Callees:
 *     ??8ETWTriggerDef@Diagnostics@Microsoft@@UEBA_NAEBVITriggerDef@12@@Z @ 0x18003D300 (--8ETWTriggerDef@Diagnostics@Microsoft@@UEBA_NAEBVITriggerDef@12@@Z.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180084A8C (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::set<_GUID,LessGuid,std::allocator<_GUID>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::set<_GUID,LessGuid,std::allocator<_GUID>>>>,0>>::_Forced_rehash(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rcx
  __int64 v5; // rbx
  _QWORD *v6; // rbp
  __int64 result; // rax
  _QWORD *v8; // rbx
  _QWORD *v9; // rdi
  __int64 v10; // r14
  __int64 v11; // r15
  _QWORD *v12; // rsi
  __int64 v13; // rcx
  __int64 (__fastcall *v14)(__int64, __int64); // rax
  __int64 v15; // rdx
  __int64 *v16; // r8
  __int64 v17; // rcx
  __int64 (__fastcall *v18)(__int64, __int64); // rax
  __int64 v19; // rdx
  char v20; // al
  _QWORD *v21; // r8
  _QWORD *v22; // rdx
  _QWORD *v23; // rcx
  _QWORD *v24; // rdx
  _QWORD *v25; // rcx
  _QWORD *v26; // r8
  _QWORD *v27; // rdx
  _QWORD *v28; // rcx

  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
    std::_Xlength_error("invalid hash bucket count");
  _BitScanReverse64(&v4, (a2 - 1) | 1);
  v5 = 1LL << ((unsigned __int8)v4 + 1);
  v6 = (_QWORD *)a1[1];
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>::_Assign_grow(
    a1 + 3,
    2 * v5,
    v6);
  result = v5 - 1;
  a1[6] = v5 - 1;
  a1[7] = v5;
  v8 = *(_QWORD **)a1[1];
  v9 = v8;
  while ( v8 != v6 )
  {
    v9 = (_QWORD *)*v9;
    result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v8[2] + 96LL))(v8[2]);
    v10 = 2 * (result & a1[6]);
    v11 = a1[3];
    if ( *(_QWORD **)(v11 + 16 * (result & a1[6])) == v6 )
    {
      *(_QWORD *)(v11 + 16 * (result & a1[6])) = v8;
LABEL_14:
      *(_QWORD *)(v11 + 8 * v10 + 8) = v8;
      goto LABEL_15;
    }
    v12 = *(_QWORD **)(v11 + 16 * (result & a1[6]) + 8);
    v13 = v8[2];
    v14 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 72LL);
    v15 = v12[2];
    if ( v14 == Microsoft::Diagnostics::ETWTriggerDef::operator== )
      result = Microsoft::Diagnostics::ETWTriggerDef::operator==(v13, v15);
    else
      result = v14(v13, v15);
    if ( (_BYTE)result )
    {
      v26 = (_QWORD *)*v12;
      if ( (_QWORD *)*v12 != v8 )
      {
        v27 = (_QWORD *)v8[1];
        *v27 = v9;
        v28 = (_QWORD *)v9[1];
        *v28 = v26;
        result = v26[1];
        *(_QWORD *)result = v8;
        v26[1] = v28;
        v9[1] = v27;
        v8[1] = result;
      }
      goto LABEL_14;
    }
    while ( 1 )
    {
      v16 = v12 + 1;
      if ( *(_QWORD **)(v11 + 8 * v10) == v12 )
        break;
      v12 = (_QWORD *)*v16;
      v17 = v8[2];
      v18 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 72LL);
      v19 = *(_QWORD *)(*v16 + 16);
      if ( v18 == Microsoft::Diagnostics::ETWTriggerDef::operator== )
        v20 = Microsoft::Diagnostics::ETWTriggerDef::operator==(v17, v19);
      else
        v20 = v18(v17, v19);
      if ( v20 )
      {
        v21 = (_QWORD *)*v12;
        v22 = (_QWORD *)v8[1];
        *v22 = v9;
        v23 = (_QWORD *)v9[1];
        *v23 = v21;
        result = v21[1];
        *(_QWORD *)result = v8;
        v21[1] = v23;
        v9[1] = v22;
        v8[1] = result;
        goto LABEL_15;
      }
    }
    v24 = (_QWORD *)v8[1];
    *v24 = v9;
    result = v9[1];
    *(_QWORD *)result = v12;
    v25 = (_QWORD *)*v16;
    *v25 = v8;
    *v16 = result;
    v9[1] = v24;
    v8[1] = v25;
    *(_QWORD *)(v11 + 8 * v10) = v8;
LABEL_15:
    v8 = v9;
  }
  return result;
}
