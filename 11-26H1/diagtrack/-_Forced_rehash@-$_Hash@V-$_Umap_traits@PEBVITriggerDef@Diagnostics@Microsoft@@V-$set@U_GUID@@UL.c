/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@@5@$0A@@std@@@std@@IEAAX_K@Z @ 0x1801630CC
 * Callers:
 *     ??$_Try_emplace@PEBVITriggerDef@Diagnostics@Microsoft@@$$V@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@PEAX@std@@_N@1@$$QEAPEBVITriggerDef@Diagnostics@Microsoft@@@Z @ 0x1800F1438 (--$_Try_emplace@PEBVITriggerDef@Diagnostics@Microsoft@@$$V@-$_Hash@V-$_Umap_traits@PEBVITriggerD.c)
 * Callees:
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800AC1B0 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_ea_1800AC1B0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::set<_GUID,LessGuid,std::allocator<_GUID>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::set<_GUID,LessGuid,std::allocator<_GUID>>>>,0>>::_Forced_rehash(
        unsigned __int64 *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rcx
  __int64 v5; // rbx
  unsigned __int64 v6; // rbp
  __int64 *v7; // rsi
  __int64 result; // rax
  _QWORD *v9; // rbx
  _QWORD *v10; // rdi
  __int64 v11; // r14
  __int64 v12; // r15
  _QWORD *v13; // rsi
  _QWORD *v14; // r12
  __int64 *v15; // r8
  _QWORD *v16; // rdx
  _QWORD *v17; // rcx
  __int64 v18; // r8
  _QWORD *v19; // rdx
  _QWORD *v20; // rcx
  _QWORD *v21; // r8
  _QWORD *v22; // rdx
  _QWORD *v23; // rcx

  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
    std::_Xlength_error("invalid hash bucket count");
  _BitScanReverse64(&v4, (a2 - 1) | 1);
  v5 = 1LL << ((unsigned __int8)v4 + 1);
  v6 = a1[1];
  v7 = (__int64 *)(a1 + 3);
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>::_Assign_grow(
    (unsigned __int64 **)a1 + 3,
    2 * v5,
    v6);
  result = v5 - 1;
  a1[6] = v5 - 1;
  a1[7] = v5;
  v9 = *(_QWORD **)a1[1];
  v10 = v9;
  while ( v9 != (_QWORD *)v6 )
  {
    v10 = (_QWORD *)*v10;
    result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v9[2] + 96LL))(v9[2]);
    v11 = 2 * (a1[6] & result);
    v12 = *v7;
    if ( *(_QWORD *)(*v7 + 16 * (a1[6] & result)) == v6 )
    {
      *(_QWORD *)(v12 + 16 * (a1[6] & result)) = v9;
LABEL_6:
      *(_QWORD *)(v12 + 8 * v11 + 8) = v9;
      goto LABEL_13;
    }
    v13 = *(_QWORD **)(v12 + 16 * (a1[6] & result) + 8);
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v9[2] + 72LL))(v9[2], v13[2]);
    if ( (_BYTE)result )
    {
      v21 = (_QWORD *)*v13;
      if ( (_QWORD *)*v13 != v9 )
      {
        v22 = (_QWORD *)v9[1];
        *v22 = v10;
        v23 = (_QWORD *)v10[1];
        *v23 = v21;
        result = v21[1];
        *(_QWORD *)result = v9;
        v21[1] = v23;
        v10[1] = v22;
        v9[1] = result;
      }
      v7 = (__int64 *)(a1 + 3);
      goto LABEL_6;
    }
    v14 = v13;
    do
    {
      v15 = v13 + 1;
      if ( *(_QWORD **)(v12 + 8 * v11) == v14 )
      {
        v16 = (_QWORD *)v9[1];
        *v16 = v10;
        result = v10[1];
        *(_QWORD *)result = v13;
        v17 = (_QWORD *)*v15;
        *v17 = v9;
        *v15 = result;
        v10[1] = v16;
        v9[1] = v17;
        *(_QWORD *)(v12 + 8 * v11) = v9;
        goto LABEL_12;
      }
      v13 = (_QWORD *)*v15;
      v14 = (_QWORD *)*v15;
    }
    while ( !(*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v9[2] + 72LL))(
               v9[2],
               *(_QWORD *)(*v15 + 16)) );
    v18 = *v13;
    v19 = (_QWORD *)v9[1];
    *v19 = v10;
    v20 = (_QWORD *)v10[1];
    *v20 = v18;
    result = *(_QWORD *)(v18 + 8);
    *(_QWORD *)result = v9;
    *(_QWORD *)(v18 + 8) = v20;
    v10[1] = v19;
    v9[1] = result;
LABEL_12:
    v7 = (__int64 *)(a1 + 3);
LABEL_13:
    v9 = v10;
  }
  return result;
}
