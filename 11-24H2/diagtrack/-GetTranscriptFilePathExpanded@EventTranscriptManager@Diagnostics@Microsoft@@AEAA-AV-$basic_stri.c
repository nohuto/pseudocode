/*
 * XREFs of ?GetTranscriptFilePathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180308198
 * Callers:
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18017201C (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?GetStoreFileSize@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEA_K@Z @ 0x180307F80 (-GetStoreFileSize@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEA_K@Z.c)
 *     ?OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180308754 (-OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18030C638 (-TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18002E6F0 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C718 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTranscriptDirectoryPathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180308108 (-GetTranscriptDirectoryPathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA-AV-$basic.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::GetTranscriptFilePathExpanded(
        __int64 a1,
        __int64 a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  __int128 *TranscriptDirectoryPathExpanded; // rax
  _QWORD *v6; // rdi
  __int64 v7; // r8
  int appended; // eax
  int v10[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 24);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 24));
  if ( *(_QWORD *)(a1 + 104) )
  {
    v6 = (_QWORD *)(a1 + 88);
  }
  else
  {
    TranscriptDirectoryPathExpanded = (__int128 *)Microsoft::Diagnostics::EventTranscriptManager::GetTranscriptDirectoryPathExpanded(
                                                    a1,
                                                    (__int64)v10);
    v6 = (_QWORD *)(a1 + 88);
    std::wstring::assign<std::wstring_view,0>(v6, TranscriptDirectoryPathExpanded, v7);
    *(_QWORD *)v10 = L"\\EventTranscript.db";
    *(_QWORD *)&v10[2] = 19LL;
    appended = Microsoft::Diagnostics::Utils::String::AppendPath((__int64)v6, v10);
    if ( appended < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3025LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)appended,
        v10[0]);
  }
  std::wstring::operator std::wstring_view((__int64)v6);
  _Mtx_unlock(v4);
  return a2;
}
