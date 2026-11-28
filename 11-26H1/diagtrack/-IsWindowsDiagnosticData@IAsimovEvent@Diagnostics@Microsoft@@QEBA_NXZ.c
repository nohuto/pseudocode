/*
 * XREFs of ?IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801D45BC
 * Callers:
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@PEA_K@Z @ 0x180025E8C (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 *     ?ResolvePreliminaryStorageBufferType@ETWTriggerInst@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18002931C (-ResolvePreliminaryStorageBufferType@ETWTriggerInst@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?IsPermitted@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180055EE0 (-IsPermitted@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x180072F44 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18007D35C (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 *     ?ShouldPersistMetricsEvent@TriggerAggregator@Diagnostics@Microsoft@@AEAA_NAEAV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180082F3C (-ShouldPersistMetricsEvent@TriggerAggregator@Diagnostics@Microsoft@@AEAA_NAEAV-$shared_ptr@VITri.c)
 *     ?RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@_N@Z @ 0x1800B8040 (-RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RE.c)
 *     ?ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z @ 0x18010A7B0 (-ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z.c)
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1801AD9BC (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x1801ADE40 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802F5750 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall Microsoft::Diagnostics::IAsimovEvent::IsWindowsDiagnosticData(
        Microsoft::Diagnostics::IAsimovEvent *this)
{
  _DWORD *v2; // rax
  __int64 v3; // rdx
  _DWORD *v4; // r8
  char v5; // bl
  bool v6; // zf
  int v7; // eax
  _DWORD *v8; // rax

  v2 = (_DWORD *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(*(_QWORD *)this + 128LL))(this);
  v4 = v2;
  v5 = 1;
  if ( *v2 != 1330672410 )
  {
    switch ( *v2 )
    {
      case 0xC7DE053A:
        if ( v2[1] != 1245973550 || v2[2] != 575840913 )
          goto LABEL_28;
        v7 = -238211348;
        break;
      case 0x976A8310:
        if ( v2[1] != 1178638446 || v2[2] != 913832843 )
          goto LABEL_28;
        v7 = 1704685038;
        break;
      case 0x8DBEEE55:
        if ( v2[1] != 1103030968 || v2[2] != -89026920 )
          goto LABEL_28;
        v7 = 1433483744;
        break;
      case 0x780DDDC8:
        if ( v2[1] != 1468078241 || v2[2] != -1868146039 )
          goto LABEL_28;
        v7 = -1666691258;
        break;
      default:
        if ( *v2 == 1586753419 && v2[1] == 1494484288 && v2[2] == 1313505200 && v2[3] == 1594545068 )
          return v5;
        goto LABEL_28;
    }
    v6 = v4[3] == v7;
LABEL_5:
    if ( v6 )
      return v5;
    goto LABEL_28;
  }
  v3 = 1199737295LL;
  if ( v2[1] == 1199737295 && v2[2] == -388177741 )
  {
    v6 = v2[3] == -1166670647;
    goto LABEL_5;
  }
LABEL_28:
  v8 = (_DWORD *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *, __int64, _DWORD *))(*(_QWORD *)this + 128LL))(
                   this,
                   v3,
                   v4);
  if ( *v8 != 1479939593
    || v8[1] != 1306652766
    || v8[2] != 744594604
    || v8[3] != 2073648028
    || *((_WORD *)this + 328) != 1
    || *((_WORD *)this + 330) != 1 )
  {
    return 0;
  }
  return v5;
}
