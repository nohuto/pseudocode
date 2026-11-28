/*
 * XREFs of ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z @ 0x180071F04
 * Callers:
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180024028 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?ParseTraceProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x180071B80 (-ParseTraceProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@_WU-$char_t.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x180138F54 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 *     ?ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x180149960 (-ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@_WU-$char.c)
 *     ?ResolveContainerId@AgentManager@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180234D4C (-ResolveContainerId@AgentManager@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::CopyOutputDirectory_::_3_::_lambda_1_::operator() @ 0x180286638 (_Microsoft--Diagnostics--EscalationWorkItem--CopyOutputDirectory_--_3_--_lambda_1_--operator().c)
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18033C7B0 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?ExpandAllowedListEnvironmentString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18034974C (-ExpandAllowedListEnvironmentString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_W.c)
 *     ?ExpandAllowedListPredefinedRegex@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@6@@Z @ 0x1803498CC (-ExpandAllowedListPredefinedRegex@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 * Callees:
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 */

__int64 __fastcall std::wstring::find(__int64 a1, _WORD *a2)
{
  __int64 v3; // r9
  unsigned __int64 v4; // rdx
  char *v5; // rcx
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // rdx
  char *v9; // rsi
  char *i; // r8
  char *v11; // rdx
  __int64 v12; // rax
  char *v13; // r8
  __int64 v14; // rax
  unsigned __int64 v15; // r10
  _WORD *j; // rdx

  v3 = -1LL;
  do
    ++v3;
  while ( a2[v3] );
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(a1) )
    v5 = *(char **)v5;
  if ( v7 > v4 )
    return -1LL;
  v8 = v4 - v7;
  if ( v6 > v8 )
    return -1LL;
  if ( v7 )
  {
    v9 = &v5[2 * v8 + 2];
    for ( i = &v5[2 * v6]; ; i = v13 + 2 )
    {
      v11 = i;
      v12 = v9 - i;
      v13 = 0LL;
      v14 = v12 >> 1;
      if ( v14 )
      {
        while ( *(_WORD *)v11 != *a2 )
        {
          if ( v14 == 1 )
            goto LABEL_14;
          --v14;
          v11 += 2;
        }
        v13 = v11;
      }
LABEL_14:
      if ( !v13 )
        break;
      v15 = v7;
      for ( j = a2; ; ++j )
      {
        if ( !v15 )
          return (v13 - v5) >> 1;
        if ( *(_WORD *)((char *)j + v13 - (char *)a2) != *j )
          break;
        --v15;
      }
    }
    return -1LL;
  }
  return v6;
}
