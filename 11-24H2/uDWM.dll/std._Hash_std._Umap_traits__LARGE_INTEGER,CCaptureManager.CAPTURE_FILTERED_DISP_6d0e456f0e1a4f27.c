/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Umap_traits@T_LARGE_INTEGER@@UCAPTURE_FILTERED_DISPLAY_MAP_ENTRY@CCaptureManager@@V?$_Uhash_compare@T_LARGE_INTEGER@@U?$hash@T_LARGE_INTEGER@@@std@@U?$equal_to@T_LARGE_INTEGER@@@3@@std@@V?$allocator@U?$pair@$$CBT_LARGE_INTEGER@@UCAPTURE_FILTERED_DISPLAY_MAP_ENTRY@CCaptureManager@@@std@@@5@$0A@@std@@@std@@IEAAX_K@Z
 * Callers:
 *     ??$emplace@AEBT_LARGE_INTEGER@@UCAPTURE_FILTERED_DISPLAY_MAP_ENTRY@CCaptureManager@@@?$_Hash@V?$_Umap_traits@T_LARGE_INTEGER@@UCAPTURE_FILTERED_DISPLAY_MAP_ENTRY@CCaptureManager@@V?$_Uhash_compare@T_LARGE_INTEGER@@U?$hash@T_LARGE_INTEGER@@@std@@U?$equal_to@T_LARGE_INTEGER@@@3@@std@@V?$allocator@U?$pair@$$CBT_LARGE_INTEGER@@UCAPTURE_FILTERED_DISPLAY_MAP_ENTRY@CCaptureManager@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBT_LARGE_INTEGER@@UCAPTURE_FILTERED_DISPLAY_MAP_ENTRY@CCaptureManager@@@std@@@std@@@std@@@std@@_N@1@AEBT_LARGE_INTEGER@@$$QEAUCAPTURE_FILTERED_DISPLAY_MAP_ENTRY@CCaptureManager@@@Z
 * Callees:
 *     ??$_Hash_representation@PEAUHWND__@@@std@@YA_KAEBQEAUHWND__@@@Z
 *     ??1_Clear_guard@?$_Hash@V?$_Umap_traits@T_LARGE_INTEGER@@UCAPTURE_FILTERED_DISPLAY_MAP_ENTRY@CCaptureManager@@V?$_Uhash_compare@T_LARGE_INTEGER@@U?$hash@T_LARGE_INTEGER@@@std@@U?$equal_to@T_LARGE_INTEGER@@@3@@std@@V?$allocator@U?$pair@$$CBT_LARGE_INTEGER@@UCAPTURE_FILTERED_DISPLAY_MAP_ENTRY@CCaptureManager@@@std@@@5@$0A@@std@@@std@@QEAA@XZ
 *     ??8@YA_NAEBT_LARGE_INTEGER@@0@Z
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UPerMonitorMagState@CMagnifierControl@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UPerMonitorMagState@CMagnifierControl@@@std@@@std@@@std@@@2@@Z
 *     ?_Dwm_Xlength_error@std@@YAXPEBD@Z
 */

unsigned __int64 __fastcall std::_Hash<std::_Umap_traits<_LARGE_INTEGER,CCaptureManager::CAPTURE_FILTERED_DISPLAY_MAP_ENTRY,std::_Uhash_compare<_LARGE_INTEGER,std::hash<_LARGE_INTEGER>,std::equal_to<_LARGE_INTEGER>>,std::allocator<std::pair<_LARGE_INTEGER const,CCaptureManager::CAPTURE_FILTERED_DISPLAY_MAP_ENTRY>>,0>>::_Forced_rehash(
        const char *a1,
        unsigned __int64 a2)
{
  const char *v2; // r15
  char v3; // cl
  __int64 v4; // rbx
  unsigned __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 i; // r10
  _QWORD *v8; // r14
  __int64 v9; // rax
  __int64 v10; // r10
  __int64 v11; // r11
  __int64 v12; // rdi
  __int64 v13; // r9
  _QWORD *v14; // r8
  __int64 v15; // r8
  _QWORD *v16; // rdx
  _QWORD *v17; // rcx
  _QWORD *v18; // rax
  _QWORD *v19; // rbp
  _QWORD *v20; // rsi
  __int64 v21; // r9
  _QWORD *v22; // rdx
  _QWORD *v23; // rcx
  _QWORD *v24; // rax
  _QWORD *v25; // rdx
  _QWORD *v26; // rax
  _QWORD *v27; // rcx
  _QWORD *v29; // [rsp+58h] [rbp+10h] BYREF

  LODWORD(v29) = 0;
  v2 = a1;
  _BitScanReverse64((unsigned __int64 *)&a1, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
  {
    std::_Dwm_Xlength_error(a1);
  }
  LODWORD(v29) = 0;
  v4 = *((_QWORD *)v2 + 1);
  _BitScanReverse64(&v5, (a2 - 1) | 1);
  v6 = 1LL << ((unsigned __int8)v5 + 1);
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CMagnifierControl::PerMonitorMagState>>>>>>::_Assign_grow(
    (__int64)(v2 + 24),
    2 * v6,
    v4);
  *((_QWORD *)v2 + 7) = v6;
  *((_QWORD *)v2 + 6) = v6 - 1;
  for ( i = **((_QWORD **)v2 + 1); i != v4; i = v11 )
  {
    v8 = (_QWORD *)(i + 16);
    v9 = std::_Hash_representation<HWND__ *>(i + 16);
    v12 = *((_QWORD *)v2 + 3);
    v13 = 2 * (*((_QWORD *)v2 + 6) & v9);
    if ( *(_QWORD *)(v12 + 16 * (*((_QWORD *)v2 + 6) & v9)) == v4 )
    {
      *(_QWORD *)(v12 + 16 * (*((_QWORD *)v2 + 6) & v9)) = v10;
LABEL_7:
      *(_QWORD *)(v12 + 8 * v13 + 8) = v10;
      continue;
    }
    if ( operator==(v8, (_QWORD *)(*(_QWORD *)(v12 + 16 * (*((_QWORD *)v2 + 6) & v9) + 8) + 16LL)) )
    {
      v15 = *v14;
      if ( v15 != v10 )
      {
        v16 = *(_QWORD **)(v10 + 8);
        *v16 = v11;
        v17 = *(_QWORD **)(v11 + 8);
        *v17 = v15;
        v18 = *(_QWORD **)(v15 + 8);
        *v18 = v10;
        *(_QWORD *)(v15 + 8) = v17;
        *(_QWORD *)(v11 + 8) = v16;
        *(_QWORD *)(v10 + 8) = v18;
      }
      goto LABEL_7;
    }
    v19 = v14;
    while ( 1 )
    {
      v20 = v14 + 1;
      if ( *(_QWORD **)(v12 + 8 * v13) == v19 )
      {
        break;
      }
      v19 = (_QWORD *)*v20;
      if ( operator==(v8, (_QWORD *)(*v20 + 16LL)) )
      {
        v21 = *v14;
        v22 = *(_QWORD **)(v10 + 8);
        *v22 = v11;
        v23 = *(_QWORD **)(v11 + 8);
        *v23 = v21;
        v24 = *(_QWORD **)(v21 + 8);
        *v24 = v10;
        *(_QWORD *)(v21 + 8) = v23;
        *(_QWORD *)(v11 + 8) = v22;
        *(_QWORD *)(v10 + 8) = v24;
        goto LABEL_16;
      }
    }
    v25 = *(_QWORD **)(v10 + 8);
    *v25 = v11;
    v26 = *(_QWORD **)(v11 + 8);
    *v26 = v14;
    v27 = (_QWORD *)*v20;
    *v27 = v10;
    *v20 = v26;
    *(_QWORD *)(v11 + 8) = v25;
    *(_QWORD *)(v10 + 8) = v27;
    *(_QWORD *)(v12 + 8 * v13) = v10;
LABEL_16:
    ;
  }
  v29 = 0LL;
  return std::_Hash<std::_Umap_traits<_LARGE_INTEGER,CCaptureManager::CAPTURE_FILTERED_DISPLAY_MAP_ENTRY,std::_Uhash_compare<_LARGE_INTEGER,std::hash<_LARGE_INTEGER>,std::equal_to<_LARGE_INTEGER>>,std::allocator<std::pair<_LARGE_INTEGER const,CCaptureManager::CAPTURE_FILTERED_DISPLAY_MAP_ENTRY>>,0>>::_Clear_guard::~_Clear_guard(&v29);
}
