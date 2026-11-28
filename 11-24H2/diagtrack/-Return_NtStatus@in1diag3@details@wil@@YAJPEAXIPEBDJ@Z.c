/*
 * XREFs of ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18018FA48
 * Callers:
 *     ?GetPersistedStateLocation@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@1W4_STATE_LOCATION_TYPE@@@Z @ 0x18002D738 (-GetPersistedStateLocation@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_trait.c)
 *     ?GetDeviceClass@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180065974 (-GetDeviceClass@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVAppIdKey@23@@Z @ 0x18006F934 (-QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInf.c)
 *     ?GetTelemetryProcessInformation@Os@Utils@Diagnostics@Microsoft@@SAJPEAXPEAW4byte@gsl@@KAEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@@Z @ 0x180122AD8 (-GetTelemetryProcessInformation@Os@Utils@Diagnostics@Microsoft@@SAJPEAXPEAW4byte@gsl@@KAEAV-$uni.c)
 *     ?QueryCPUData@IdleCPUResource@Diagnostics@Microsoft@@AEAAJAEAV?$vector@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1801243C8 (-QueryCPUData@IdleCPUResource@Diagnostics@Microsoft@@AEAAJAEAV-$vector@UIdleSample@Diagnostics@M.c)
 *     ?QueryCPUAvailableTime@IdleCPUResource@Diagnostics@Microsoft@@AEAAJAEA_K@Z @ 0x180124490 (-QueryCPUAvailableTime@IdleCPUResource@Diagnostics@Microsoft@@AEAAJAEA_K@Z.c)
 *     ?SetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@K@Z @ 0x18018F9F8 (-SetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@K@Z.c)
 *     ?GetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@PEAK@Z @ 0x180197F00 (-GetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@PEAK@Z.c)
 *     ?PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x1801D13A0 (-PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 *     ??$make_wnf_subscription_state@G@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBG@Z@wistd@@KPEAPEAU?$wnf_subscription_state@G@01@@Z @ 0x1801D7C5C (--$make_wnf_subscription_state@G@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV-$function@$$A6AXAEB.c)
 *     ??$make_wnf_subscription_state@I@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBI@Z@wistd@@KPEAPEAU?$wnf_subscription_state@I@01@@Z @ 0x1801D7E34 (--$make_wnf_subscription_state@I@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV-$function@$$A6AXAEB.c)
 *     ??$make_wnf_subscription_state@K@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBK@Z@wistd@@KPEAPEAU?$wnf_subscription_state@K@01@@Z @ 0x1801D800C (--$make_wnf_subscription_state@K@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV-$function@$$A6AXAEB.c)
 *     ?GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801E83D4 (-GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??$make_wnf_subscription_state@U_CMS_WNF_CONTAINER_STATE_PAYLOAD@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_CMS_WNF_CONTAINER_STATE_PAYLOAD@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@U_CMS_WNF_CONTAINER_STATE_PAYLOAD@@@01@@Z @ 0x1801EAA0C (--$make_wnf_subscription_state@U_CMS_WNF_CONTAINER_STATE_PAYLOAD@@@details@wil@@YAJAEBU_WNF_STAT.c)
 *     ??$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@KPEAPEAU?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@01@@Z @ 0x1801FAF10 (--$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YAJAEBU_WNF_STATE_NAM.c)
 *     ??$make_wnf_subscription_state@H@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBH@Z@wistd@@KPEAPEAU?$wnf_subscription_state@H@01@@Z @ 0x1801FE860 (--$make_wnf_subscription_state@H@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV-$function@$$A6AXAEB.c)
 *     ??$make_wnf_subscription_state@T_RM_QUIET_MODE_DATA@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBT_RM_QUIET_MODE_DATA@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@T_RM_QUIET_MODE_DATA@@@01@@Z @ 0x1801FEA38 (--$make_wnf_subscription_state@T_RM_QUIET_MODE_DATA@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEA.c)
 *     ??$make_wnf_subscription_state@U_PO_POWER_BUTTON_STATE@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_PO_POWER_BUTTON_STATE@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@U_PO_POWER_BUTTON_STATE@@@01@@Z @ 0x1801FEC10 (--$make_wnf_subscription_state@U_PO_POWER_BUTTON_STATE@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$.c)
 *     ??$make_wnf_subscription_state@U_SEB_EVENT_HEADER@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_SEB_EVENT_HEADER@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@U_SEB_EVENT_HEADER@@@01@@Z @ 0x1801FEDE8 (--$make_wnf_subscription_state@U_SEB_EVENT_HEADER@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV-.c)
 *     ??$make_wnf_subscription_state@W4PO_BATTERY_LEVEL@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBW4PO_BATTERY_LEVEL@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@W4PO_BATTERY_LEVEL@@@01@@Z @ 0x1801FEFC0 (--$make_wnf_subscription_state@W4PO_BATTERY_LEVEL@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV-.c)
 *     ?GetTotalBatteryCapacity@SystemStateManager@Diagnostics@Microsoft@@CAJAEAK@Z @ 0x180201474 (-GetTotalBatteryCapacity@SystemStateManager@Diagnostics@Microsoft@@CAJAEAK@Z.c)
 *     ?LiveDumpKernel@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18021D2B0 (-LiveDumpKernel@Os@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@.c)
 *     ??$make_wnf_subscription_state@E@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBE@Z@wistd@@KPEAPEAU?$wnf_subscription_state@E@01@@Z @ 0x180227A88 (--$make_wnf_subscription_state@E@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV-$function@$$A6AXAEB.c)
 *     ?AllocateAdminSid@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x1802E97A0 (-AllocateAdminSid@ApiServer@Diagnostics@Microsoft@@IEAAJXZ.c)
 *     ?AllocateDeviceOwnerSid@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x1802E9890 (-AllocateDeviceOwnerSid@ApiServer@Diagnostics@Microsoft@@IEAAJXZ.c)
 *     ?FindSystemPartitionVolumeName@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18031B228 (-FindSystemPartitionVolumeName@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU.c)
 *     ?Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1803289E0 (-Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?Execute@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18033B050 (-Execute@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trait.c)
 * Callees:
 *     ??$ReportFailure_NtStatus@$00@details@wil@@YAJPEAXIPEBD110J@Z @ 0x18018FA70 (--$ReportFailure_NtStatus@$00@details@wil@@YAJPEAXIPEBD110J@Z.c)
 */

__int64 __fastcall wil::details::in1diag3::Return_NtStatus(
        wil::details::in1diag3 *this,
        void *a2,
        int a3,
        const char *a4)
{
  int v5; // [rsp+20h] [rbp-28h]
  wil::details *v6; // [rsp+30h] [rbp-18h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v6) = (_DWORD)a4;
  return wil::details::ReportFailure_NtStatus<1>((int)this, (int)a2, a3, (int)a4, v5, retaddr, v6);
}
