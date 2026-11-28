/*
 * XREFs of ??$_Find_last@PEBVITriggerDef@Diagnostics@Microsoft@@@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@@5@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@PEAX@std@@@1@AEBQEBVITriggerDef@Diagnostics@Microsoft@@_K@Z @ 0x18001BD40
 * Callers:
 *     ??$_Try_emplace@PEBVITriggerDef@Diagnostics@Microsoft@@$$V@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@PEAX@std@@_N@1@$$QEAPEBVITriggerDef@Diagnostics@Microsoft@@@Z @ 0x18026C0B8 (--$_Try_emplace@PEBVITriggerDef@Diagnostics@Microsoft@@$$V@-$_Hash@V-$_Umap_traits@_ea_18026C0B8.c)
 * Callees:
 *     ??9Diagnostics@Microsoft@@YA_NAEBVTriggerType@01@0@Z @ 0x18001BF38 (--9Diagnostics@Microsoft@@YA_NAEBVTriggerType@01@0@Z.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x18001BF48 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ??8Diagnostics@Microsoft@@YA_NAEBVETWTriggerType@01@0@Z @ 0x18001BF78 (--8Diagnostics@Microsoft@@YA_NAEBVETWTriggerType@01@0@Z.c)
 *     ??$?9_WU?$char_traits@_W@std@@@std@@YA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0@Z @ 0x18001BF90 (--$-9_WU-$char_traits@_W@std@@@std@@YA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@0@0@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::set<_GUID,LessGuid,std::allocator<_GUID>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::set<_GUID,LessGuid,std::allocator<_GUID>>>>,0>>::_Find_last<Microsoft::Diagnostics::ITriggerDef const *>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4)
{
  _QWORD *v4; // rax
  _QWORD *v7; // rdx
  _QWORD *v8; // r15
  _QWORD *v9; // r12
  __int64 v10; // rbx
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(); // rax
  __int128 v13; // xmm6
  _QWORD *result; // rax
  char v15; // [rsp+20h] [rbp-98h] BYREF
  char v16; // [rsp+21h] [rbp-97h] BYREF
  char v17[6]; // [rsp+22h] [rbp-96h] BYREF
  __int128 v18; // [rsp+28h] [rbp-90h] BYREF
  __int128 v19; // [rsp+40h] [rbp-78h] BYREF
  __int128 v20; // [rsp+50h] [rbp-68h] BYREF
  __int128 v21; // [rsp+60h] [rbp-58h] BYREF
  char v22; // [rsp+C0h] [rbp+8h] BYREF
  char v23; // [rsp+D8h] [rbp+20h] BYREF

  v4 = (_QWORD *)a1[1];
  v7 = (_QWORD *)(a1[3] + 16 * (a4 & a1[6]));
  v8 = (_QWORD *)v7[1];
  if ( v8 == v4 )
  {
    *a2 = v4;
    result = a2;
    a2[1] = 0LL;
    return result;
  }
  v9 = (_QWORD *)*v7;
  while ( 1 )
  {
    v10 = *a3;
    v11 = v8[2];
    v12 = *(__int64 (__fastcall **)())(*(_QWORD *)*a3 + 72LL);
    if ( v12 != Microsoft::Diagnostics::ETWTriggerDef::operator== )
    {
      if ( ((unsigned __int8 (__fastcall *)(_QWORD, _QWORD))v12)(*a3, v8[2]) )
        goto LABEL_14;
      goto LABEL_10;
    }
    v22 = *(_BYTE *)(v11 + 48);
    v23 = *(_BYTE *)(v10 + 48);
    if ( (unsigned __int8)Microsoft::Diagnostics::operator!=(&v23, &v22) )
      goto LABEL_10;
    v15 = *(_BYTE *)(v11 + 89);
    if ( (unsigned __int8)Microsoft::Diagnostics::operator!=(v10 + 89, &v15)
      || !(unsigned int)InlineIsEqualGUID((const struct _GUID *)(v11 + 56), (const struct _GUID *)(v10 + 56)) )
    {
      goto LABEL_10;
    }
    v16 = 0;
    if ( (unsigned __int8)Microsoft::Diagnostics::operator==(v10 + 89, &v16) )
      break;
    v17[0] = 1;
    if ( (unsigned __int8)Microsoft::Diagnostics::operator==(v10 + 89, v17) )
    {
      std::wstring::operator std::wstring_view(v11 + 16, &v18);
      v13 = v18;
      std::wstring::operator std::wstring_view(v10 + 16, &v19);
      v21 = v19;
      v20 = v13;
      if ( !(unsigned __int8)std::operator!=<wchar_t,std::char_traits<wchar_t>>(&v21, &v20) )
        goto LABEL_14;
    }
LABEL_10:
    if ( v8 == v9 )
    {
      *a2 = v8;
      a2[1] = 0LL;
      return a2;
    }
    v8 = (_QWORD *)v8[1];
  }
  if ( *(_DWORD *)(v11 + 72) != *(_DWORD *)(v10 + 72) || *(_DWORD *)(v11 + 76) != *(_DWORD *)(v10 + 76) )
    goto LABEL_10;
LABEL_14:
  *a2 = *v8;
  a2[1] = v8;
  return a2;
}
