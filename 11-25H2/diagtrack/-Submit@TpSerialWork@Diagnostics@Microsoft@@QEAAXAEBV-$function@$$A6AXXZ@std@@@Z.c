/*
 * XREFs of ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x18009E2C0
 * Callers:
 *     ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N0V?$optional@K@std@@@Z @ 0x18009DF84 (-EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N0V-$optional@K@std@@@.c)
 *     ?UploadFailed@InProcCallbacks@Diagnostics@Microsoft@@QEAAXJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18009E0C0 (-UploadFailed@InProcCallbacks@Diagnostics@Microsoft@@QEAAXJKV-$basic_string_view@_WU-$char_trait.c)
 *     ?FlushAsync@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18009E244 (-FlushAsync@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18010FF10 (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SendNewSettingsFileList@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXAEBV?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x180151420 (-SendNewSettingsFileList@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXAEBV-$set@V-$basic_.c)
 *     ?OnUsageChange@SevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAX_K@Z @ 0x1801E6AF0 (-OnUsageChange@SevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAX_K@Z.c)
 *     ?ReportCanUploadStatus@SevilleBandwidthMonitor@Diagnostics@Microsoft@@EEAAX_K0@Z @ 0x1801E6E20 (-ReportCanUploadStatus@SevilleBandwidthMonitor@Diagnostics@Microsoft@@EEAAX_K0@Z.c)
 *     ?AgentConnectivityChanged@InProcCallbacks@Diagnostics@Microsoft@@QEAAXW4TELLIB_AGENT_CONNECTIVITY_STATE@@JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180221C0C (-AgentConnectivityChanged@InProcCallbacks@Diagnostics@Microsoft@@QEAAXW4TELLIB_AGENT_CONNECTIVIT.c)
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x180222AB0 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_ptr@VIoRe.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::Initialize_::_2_::_lambda_1_::_lambda_invoker_cdecl_ @ 0x18022A5C0 (_Microsoft--Diagnostics--RemoteAggregatorManager--Initialize_--_2_--_lambda_1_--_lambda_invoker_.c)
 *     ?CheckIfWatchdogElapsed@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18022D0D0 (-CheckIfWatchdogElapsed@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetChildProcessToReadyStateAsync@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18022E30C (-GetChildProcessToReadyStateAsync@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@std@@@Z @ 0x18023D004 (-EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@UDownl.c)
 *     ?ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z @ 0x1802816AC (-ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z.c)
 *     ?IsSatisfied@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x18029C820 (-IsSatisfied@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ?CallServiceFunction@FilterFunction@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@5@AEAUDeferredWorkState@123@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x1802A1B18 (-CallServiceFunction@FilterFunction@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?SubmitExporterQueueWork@ExporterManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802BF6B0 (-SubmitExporterQueueWork@ExporterManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DiskActivity@InProcCallbacks@Diagnostics@Microsoft@@QEAAXKKK@Z @ 0x1803108BC (-DiskActivity@InProcCallbacks@Diagnostics@Microsoft@@QEAAXKKK@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Emplace@AEBV?$function@$$A6AXXZ@std@@@?$list@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAAPEAU?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@1@QEAU21@AEBV?$function@$$A6AXXZ@1@@Z @ 0x1801808C4 (--$_Emplace@AEBV-$function@$$A6AXXZ@std@@@-$list@V-$function@$$A6AXXZ@std@@V-$allocator@V-$funct.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TpSerialWork::Submit(PTP_WORK *a1, __int64 a2)
{
  __int64 v4; // rcx
  PTP_WORK v5; // rbx

  std::_Mutex_base::lock((std::_Mutex_base *)a1);
  if ( *((_BYTE *)a1 + 48) )
  {
    _o_terminate(v4);
    JUMPOUT(0x18009E33CLL);
  }
  v5 = a1[5];
  std::list<std::function<void (void)>>::_Emplace<std::function<void (void)> const &>(a1 + 4, a1[4], a2);
  _Mtx_unlock((_Mtx_t)a1);
  if ( !v5 )
    SubmitThreadpoolWork(a1[7]);
}
