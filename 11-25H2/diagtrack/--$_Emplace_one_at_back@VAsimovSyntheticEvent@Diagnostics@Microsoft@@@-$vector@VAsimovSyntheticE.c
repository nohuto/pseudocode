/*
 * XREFs of ??$_Emplace_one_at_back@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAAEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@$$QEAV234@@Z @ 0x1801D36EC
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x180138314 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017B924 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 * Callees:
 *     ??$construct@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@?$_Default_allocator_traits@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@1@QEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@$$QEAV345@@Z @ 0x1801D3DA4 (--$construct@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@-$_Default_allocator_traits@V-$a.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Emplace_one_at_back<Microsoft::Diagnostics::AsimovSyntheticEvent>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rdx
  __int64 result; // rax

  v4 = *(_QWORD *)(a1 + 8);
  if ( v4 == *(_QWORD *)(a1 + 16) )
    return std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Emplace_reallocate<Microsoft::Diagnostics::AsimovSyntheticEvent>(
             a1,
             v4,
             a2);
  std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::AsimovSyntheticEvent>>::construct<Microsoft::Diagnostics::AsimovSyntheticEvent,Microsoft::Diagnostics::AsimovSyntheticEvent>(
    a1,
    v4,
    a2);
  result = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = result + 1184;
  return result;
}
