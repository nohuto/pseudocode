/*
 * XREFs of ??$_Try_emplace@W4OneSettingsDownloadConfigDwordProperty@@$$V@?$map@W4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@U?$less@W4OneSettingsDownloadConfigDwordProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@@std@@@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@@std@@PEAX@std@@_N@1@$$QEAW4OneSettingsDownloadConfigDwordProperty@@@Z @ 0x180180AD8
 * Callers:
 *     ?DownloadFromOneSettings@SettingsDownloader@Diagnostics@Microsoft@@CAJAEBVSettingsEndpoint@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVAutoDeleteFile@@AEAVWideStringStream@23@PEAUOneSettingsDownloadSession@@V?$optional@K@6@PEAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@7AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@6@AEA_KAEA_J@Z @ 0x18002061C (-DownloadFromOneSettings@SettingsDownloader@Diagnostics@Microsoft@@CAJAEBVSettingsEndpoint@23@_N.c)
 * Callees:
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1800811B4 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x1800D5520 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$ch_ea_1800D5520.c)
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801464B0 (--1-$_Alloc_construct_ptr@V-$allocator@U-$_List_node@U-$pair@$$CBKUSessionInfo@AppIdMetadata@Dia.c)
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@$$QEAW4OneSettingsDownloadConfigDwordProperty@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@$$QEAW4OneSettingsDownloadConfigDwordProperty@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180256564 (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@$$QEAW4OneSettingsDownloadConfigDwordProperty@@@1@V.c)
 */

__int64 __fastcall std::map<enum OneSettingsDownloadConfigDwordProperty,std::optional<unsigned long>>::_Try_emplace<enum OneSettingsDownloadConfigDwordProperty,>(
        __int64 **a1,
        __int64 a2,
        _DWORD *a3,
        int a4)
{
  __int64 *v6; // rcx
  __int64 *v7; // rdx
  __int64 *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rbx
  _BYTE v12[16]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v13; // [rsp+40h] [rbp-20h] BYREF
  _DWORD *v14; // [rsp+70h] [rbp+10h] BYREF

  v6 = *a1;
  v7 = v6;
  v8 = (__int64 *)v6[1];
  v13 = (unsigned __int64)v8;
  if ( !*((_BYTE *)v8 + 25) )
  {
    a4 = *a3;
    do
    {
      *(_QWORD *)&v13 = v8;
      if ( *((_DWORD *)v8 + 7) >= a4 )
      {
        v7 = v8;
        DWORD2(v13) = 1;
        v8 = (__int64 *)*v8;
      }
      else
      {
        DWORD2(v13) = 0;
        v8 = (__int64 *)v8[2];
      }
    }
    while ( !*((_BYTE *)v8 + 25) );
  }
  if ( *((_BYTE *)v7 + 25) || *a3 < *((_DWORD *)v7 + 7) )
  {
    if ( a1[1] == (__int64 *)0x666666666666666LL )
      std::_Throw_tree_length_error();
    v14 = a3;
    v9 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<enum OneSettingsDownloadConfigDwordProperty const,std::optional<unsigned long>>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<enum OneSettingsDownloadConfigDwordProperty const,std::optional<unsigned long>>,void *>>>(
           (unsigned int)v12,
           (_DWORD)a1,
           (_DWORD)v6,
           a4,
           (__int64)&v14);
    v10 = *(_QWORD *)(v9 + 8);
    *(_QWORD *)(v9 + 8) = 0LL;
    std::_Alloc_construct_ptr<std::allocator<std::_List_node<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>,void *>>>((__int64)v12);
    *(_QWORD *)a2 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>>>::_Insert_node(
                      a1,
                      (__int64)&v13,
                      v10);
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    *(_QWORD *)a2 = v7;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
