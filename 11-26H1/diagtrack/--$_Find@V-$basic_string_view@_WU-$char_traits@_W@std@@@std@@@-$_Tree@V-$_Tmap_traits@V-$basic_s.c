/*
 * XREFs of ??$_Find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180017888
 * Callers:
 *     ?DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$optional@K@7@AEA_N@Z @ 0x1800173A4 (-DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@2.c)
 *     ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VSettingsPayloadType@23@W4SettingsFileExistenceCheck@123@W4SettingsFileBackupOptions@123@@Z @ 0x180017960 (-LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEA.c)
 *     ?PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180037EB4 (-PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@P.c)
 *     ?SetTimer@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x18003BE64 (-SetTimer@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18003C014 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800E3364 (-ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 *     _Microsoft::Diagnostics::ScenarioDef::ParseEscalationActions_::_3_::_lambda_1_::operator() @ 0x18012CED0 (_Microsoft--Diagnostics--ScenarioDef--ParseEscalationActions_--_3_--_lambda_1_--operator().c)
 *     ?CheckTimerExpired@SystemStateManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18013CCB0 (-CheckTimerExpired@SystemStateManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$cha.c)
 *     ?RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6AXXZ@5@@Z @ 0x1801DCEB8 (-RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_W.c)
 *     ?UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180254574 (-UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@.c)
 * Callees:
 *     ?compare@?$_WChar_traits@_W@std@@SAHQEB_W0_K@Z @ 0x180071A10 (-compare@-$_WChar_traits@_W@std@@SAHQEB_W0_K@Z.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,unsigned __int64,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::_Find<std::wstring_view>(
        __int64 *a1,
        __int64 a2)
{
  __int64 *v2; // rdi
  __int64 *i; // rbx
  const wchar_t *v6; // rcx
  size_t v7; // r14
  size_t v8; // rbp
  size_t v9; // r8
  int v10; // eax
  const wchar_t *v11; // rdx
  size_t v12; // rbx
  size_t v13; // rbp
  size_t v14; // r8
  int v15; // eax

  v2 = (__int64 *)*a1;
  for ( i = *(__int64 **)(*a1 + 8); !*((_BYTE *)i + 25); i = (__int64 *)*i )
  {
    v6 = (const wchar_t *)(i + 4);
    if ( (unsigned __int64)i[7] > 7 )
      v6 = *(const wchar_t **)v6;
    v7 = i[6];
    v8 = *(_QWORD *)(a2 + 8);
    v9 = v8;
    if ( v8 >= v7 )
      v9 = i[6];
    v10 = std::_WChar_traits<wchar_t>::compare(v6, *(const wchar_t **)a2, v9);
    if ( v10 )
    {
      if ( v10 < 0 )
        goto LABEL_19;
    }
    else if ( v7 < v8 )
    {
LABEL_19:
      i += 2;
      continue;
    }
    v2 = i;
  }
  if ( !*((_BYTE *)v2 + 25) )
  {
    v11 = (const wchar_t *)(v2 + 4);
    if ( (unsigned __int64)v2[7] > 7 )
      v11 = (const wchar_t *)v2[4];
    v12 = v2[6];
    v13 = *(_QWORD *)(a2 + 8);
    v14 = v12;
    if ( v12 >= v13 )
      v14 = *(_QWORD *)(a2 + 8);
    v15 = std::_WChar_traits<wchar_t>::compare(*(const wchar_t **)a2, v11, v14);
    if ( v15 )
    {
      if ( v15 >= 0 )
        return v2;
    }
    else if ( v13 >= v12 )
    {
      return v2;
    }
  }
  return (__int64 *)*a1;
}
