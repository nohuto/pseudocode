/*
 * XREFs of ?is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z @ 0x18003FABC
 * Callers:
 *     ?Write@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEBUStoredProps@23@PEBD@Z @ 0x18003E188 (-Write@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEBUStoredProps@23@PEBD@Z.c)
 *     ?tson_to_json@tson@@YAJPEBDAEAVjson_write_buffer@1@@Z @ 0x18003FD7C (-tson_to_json@tson@@YAJPEBDAEAVjson_write_buffer@1@@Z.c)
 *     ??$ReportTestResult@$01$0EAAAAAAAAAAB@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x18011FA54 (--$ReportTestResult@$01$0EAAAAAAAAAAB@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReporti.c)
 *     ??$ReportTestResult@$04$0A@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x18011FB5C (--$ReportTestResult@$04$0A@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z.c)
 *     ??$ReportTestResult@$04$0CAAAAAAAAAAE@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x18011FD9C (--$ReportTestResult@$04$0CAAAAAAAAAAE@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReporti.c)
 *     ??$ReportTestResult@$04$0EAAAAAAAAAAA@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x18011FEA4 (--$ReportTestResult@$04$0EAAAAAAAAAAA@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReporti.c)
 *     ?load_config@registry_store@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z @ 0x18012F450 (-load_config@registry_store@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z.c)
 *     ?TsonToJson@details@fc@@YAXPEBDW4__FC_Report_Kind@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18012F774 (-TsonToJson@details@fc@@YAXPEBDW4__FC_Report_Kind@@AEAV-$unique_any_t@V-$unique_storage@U-$resou.c)
 *     ??$tson_to_json@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@fc_tson@@YAJPEBDAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@W4callback_options@0@@Z @ 0x18012F888 (--$tson_to_json@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-FreeProces.c)
 *     ??$ReportTestResult@$01$00@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x1801618AC (--$ReportTestResult@$01$00@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z.c)
 *     ??$ReportTestResult@$01$02@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x180161B00 (--$ReportTestResult@$01$02@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z.c)
 *     ??$ReportTestResult@$01$04@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x180161D54 (--$ReportTestResult@$01$04@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z.c)
 *     ??$ReportTestResult@$01$08@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x180161FA8 (--$ReportTestResult@$01$08@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z.c)
 *     ??$ReportTestResult@$01$0CAAAAAAAAAAB@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x1801621FC (--$ReportTestResult@$01$0CAAAAAAAAAAB@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReporti.c)
 *     ??$ReportTestResult@$01$0CAAAAAAAAAAD@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x180162974 (--$ReportTestResult@$01$0CAAAAAAAAAAD@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReporti.c)
 *     ??$ReportTestResult@$01$0CAAAAAAAAAAF@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x1801630EC (--$ReportTestResult@$01$0CAAAAAAAAAAF@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReporti.c)
 *     ??$ReportTestResult@$01$0CAAAAAAAAAAJ@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x180163864 (--$ReportTestResult@$01$0CAAAAAAAAAAJ@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReporti.c)
 *     ??$ReportTestResult@$01$0CAAAAAAAAAAL@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x180163FDC (--$ReportTestResult@$01$0CAAAAAAAAAAL@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReporti.c)
 *     ??$ReportTestResult@$01$0CAAAAAAAAAAN@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x180164754 (--$ReportTestResult@$01$0CAAAAAAAAAAN@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReporti.c)
 *     ??$ReportTestResult@$01$0EAAAAAAAAAAD@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x18016553C (--$ReportTestResult@$01$0EAAAAAAAAAAD@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReporti.c)
 *     ??$ReportTestResult@$01$0EAAAAAAAAAAF@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x180165CB4 (--$ReportTestResult@$01$0EAAAAAAAAAAF@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReporti.c)
 *     ??$ReportTestResult@$01$0EAAAAAAAAAAJ@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x18016642C (--$ReportTestResult@$01$0EAAAAAAAAAAJ@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReporti.c)
 *     ??$ReportTestResult@$01$0EAAAAAAAAAAL@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x180166BA4 (--$ReportTestResult@$01$0EAAAAAAAAAAL@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReporti.c)
 *     ??$ReportTestResult@$01$0EAAAAAAAAAAN@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x18016731C (--$ReportTestResult@$01$0EAAAAAAAAAAN@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReporti.c)
 *     ??$ReportTestResult@$01$0L@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x180167A94 (--$ReportTestResult@$01$0L@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z.c)
 *     ??$ReportTestResult@$01$0N@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x180167CE8 (--$ReportTestResult@$01$0N@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z.c)
 *     ??$ReportTestResult@$02$01@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x180167F3C (--$ReportTestResult@$02$01@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z.c)
 *     ??$ReportTestResult@$02$03@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x180168190 (--$ReportTestResult@$02$03@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z.c)
 *     ??$ReportTestResult@$02$07@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x1801683E4 (--$ReportTestResult@$02$07@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z.c)
 *     ??$ReportTestResult@$02$09@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x180168638 (--$ReportTestResult@$02$09@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z.c)
 *     ??$ReportTestResult@$02$0A@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x18016888C (--$ReportTestResult@$02$0A@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z.c)
 *     ??$ReportTestResult@$02$0CAAAAAAAAAAA@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x180168ACC (--$ReportTestResult@$02$0CAAAAAAAAAAA@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReporti.c)
 *     ??$ReportTestResult@$02$0CAAAAAAAAAAC@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x180169244 (--$ReportTestResult@$02$0CAAAAAAAAAAC@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReporti.c)
 *     ??$ReportTestResult@$02$0CAAAAAAAAAAE@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x1801699BC (--$ReportTestResult@$02$0CAAAAAAAAAAE@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReporti.c)
 *     ??$ReportTestResult@$02$0CAAAAAAAAAAI@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x18016A134 (--$ReportTestResult@$02$0CAAAAAAAAAAI@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReporti.c)
 *     ??$ReportTestResult@$02$0CAAAAAAAAAAK@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x18016A8AC (--$ReportTestResult@$02$0CAAAAAAAAAAK@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReporti.c)
 *     ??$ReportTestResult@$02$0CAAAAAAAAAAM@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x18016B024 (--$ReportTestResult@$02$0CAAAAAAAAAAM@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReporti.c)
 *     ??$ReportTestResult@$02$0EAAAAAAAAAAA@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x18016B79C (--$ReportTestResult@$02$0EAAAAAAAAAAA@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReporti.c)
 *     ??$ReportTestResult@$02$0EAAAAAAAAAAC@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x18016BF14 (--$ReportTestResult@$02$0EAAAAAAAAAAC@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReporti.c)
 *     ??$ReportTestResult@$02$0EAAAAAAAAAAE@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x18016C68C (--$ReportTestResult@$02$0EAAAAAAAAAAE@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReporti.c)
 *     ??$ReportTestResult@$02$0EAAAAAAAAAAI@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x18016CE04 (--$ReportTestResult@$02$0EAAAAAAAAAAI@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReporti.c)
 *     ??$ReportTestResult@$02$0EAAAAAAAAAAK@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x18016D57C (--$ReportTestResult@$02$0EAAAAAAAAAAK@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReporti.c)
 *     ??$ReportTestResult@$02$0EAAAAAAAAAAM@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x18016DCF4 (--$ReportTestResult@$02$0EAAAAAAAAAAM@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReporti.c)
 *     ??$ReportTestResult@$02$0M@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x18016E46C (--$ReportTestResult@$02$0M@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z.c)
 *     ??$ReportTestResult@$04$01@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x18016E6C0 (--$ReportTestResult@$04$01@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z.c)
 *     ??$ReportTestResult@$04$03@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x18016E914 (--$ReportTestResult@$04$03@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z.c)
 *     ??$ReportTestResult@$04$07@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x18016EB68 (--$ReportTestResult@$04$07@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z.c)
 *     ??$ReportTestResult@$04$09@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x18016EDBC (--$ReportTestResult@$04$09@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z.c)
 *     ??$ReportTestResult@$04$0CAAAAAAAAAAA@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x18016F010 (--$ReportTestResult@$04$0CAAAAAAAAAAA@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReporti.c)
 *     ??$ReportTestResult@$04$0CAAAAAAAAAAC@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x18016F788 (--$ReportTestResult@$04$0CAAAAAAAAAAC@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReporti.c)
 *     ??$ReportTestResult@$04$0CAAAAAAAAAAI@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x180170570 (--$ReportTestResult@$04$0CAAAAAAAAAAI@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReporti.c)
 *     ??$ReportTestResult@$04$0CAAAAAAAAAAK@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x180170CE8 (--$ReportTestResult@$04$0CAAAAAAAAAAK@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReporti.c)
 *     ??$ReportTestResult@$04$0CAAAAAAAAAAM@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x180171460 (--$ReportTestResult@$04$0CAAAAAAAAAAM@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReporti.c)
 *     ??$ReportTestResult@$04$0EAAAAAAAAAAC@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x180172248 (--$ReportTestResult@$04$0EAAAAAAAAAAC@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReporti.c)
 *     ??$ReportTestResult@$04$0EAAAAAAAAAAE@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x1801729C0 (--$ReportTestResult@$04$0EAAAAAAAAAAE@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReporti.c)
 *     ??$ReportTestResult@$04$0EAAAAAAAAAAI@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x180173138 (--$ReportTestResult@$04$0EAAAAAAAAAAI@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReporti.c)
 *     ??$ReportTestResult@$04$0EAAAAAAAAAAK@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x1801738B0 (--$ReportTestResult@$04$0EAAAAAAAAAAK@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReporti.c)
 *     ??$ReportTestResult@$04$0EAAAAAAAAAAM@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x180174028 (--$ReportTestResult@$04$0EAAAAAAAAAAM@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReporti.c)
 *     ??$ReportTestResult@$04$0M@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x1801747A0 (--$ReportTestResult@$04$0M@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z.c)
 *     ?PopulateRecoveryReportingInfo@details@tip2@@YAJAEAUTipReportingInfo@@AEBUTestData@12@AEAVwrite_buffer@tson@@PEBUTestRecoveryInfo@@QEAD@Z @ 0x18017726C (-PopulateRecoveryReportingInfo@details@tip2@@YAJAEAUTipReportingInfo@@AEBUTestData@12@AEAVwrite_.c)
 *     ?query_config@?$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z @ 0x18017ED88 (-query_config@-$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_In.c)
 * Callees:
 *     <none>
 */

bool __fastcall fc_tson::is_tson_string(fc_tson *this, char *a2, unsigned __int64 *a3)
{
  bool result; // al

  if ( !this
    || !*(_BYTE *)this
    || !*((_BYTE *)this + 1)
    || !*((_BYTE *)this + 2)
    || !*((_BYTE *)this + 3)
    || *((_BYTE *)this + 4)
    || (*(_DWORD *)this & 0xC0C0C0C0) != 0x80408040 )
  {
    return 0;
  }
  result = 1;
  *(_QWORD *)a2 = *(_DWORD *)this & 0x3F | ((*(_DWORD *)this & 0x3F00 | ((*(_DWORD *)this & 0x3F0000 | (unsigned __int64)((*(_DWORD *)this >> 2) & 0xFC00000)) >> 2)) >> 2);
  return result;
}
