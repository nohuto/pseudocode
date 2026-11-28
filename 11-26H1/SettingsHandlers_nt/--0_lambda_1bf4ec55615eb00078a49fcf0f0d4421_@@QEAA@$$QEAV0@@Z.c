/*
 * XREFs of ??0_lambda_1bf4ec55615eb00078a49fcf0f0d4421_@@QEAA@$$QEAV0@@Z @ 0x180057F24
 * Callers:
 *     ??$RunWithTelemetry@V_lambda_793992b49a688545ecd6f7dcc930ed22_@@@cloud_store@wil@@CA?AV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_793992b49a688545ecd6f7dcc930ed22_@@@Z @ 0x1800549B0 (--$RunWithTelemetry@V_lambda_793992b49a688545ecd6f7dcc930ed22_@@@cloud_store@wil@@CA-AV-$cloud_s.c)
 *     ??R_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@QEBA@XZ @ 0x18005B634 (--R_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@QEBA@XZ.c)
 *     ??$RunWithTelemetry@V_lambda_1bf4ec55615eb00078a49fcf0f0d4421_@@@cloud_store@wil@@CA?AV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_1bf4ec55615eb00078a49fcf0f0d4421_@@@Z @ 0x1801DDF68 (--$RunWithTelemetry@V_lambda_1bf4ec55615eb00078a49fcf0f0d4421_@@@cloud_store@wil@@CA-AV-$cloud_s.c)
 *     ??$RunWithTelemetry@V_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@@cloud_store@wil@@CA?AV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@@Z @ 0x1801DE458 (--$RunWithTelemetry@V_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@@cloud_store@wil@@CA-AV-$cloud_s.c)
 *     ??$RunWithTelemetry@V_lambda_3c4a4be9ea4a1dfcd98d5e2df48c93a0_@@@cloud_store@wil@@CA?AV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_3c4a4be9ea4a1dfcd98d5e2df48c93a0_@@@Z @ 0x1801E9974 (--$RunWithTelemetry@V_lambda_3c4a4be9ea4a1dfcd98d5e2df48c93a0_@@@cloud_store@wil@@CA-AV-$cloud_s.c)
 *     ??$RunWithTelemetry@V_lambda_a860f4b17bc69126f5ea97af14215b6b_@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_a860f4b17bc69126f5ea97af14215b6b_@@@Z @ 0x180209A9C (--$RunWithTelemetry@V_lambda_a860f4b17bc69126f5ea97af14215b6b_@@@cloud_store@wil@@CA-AV-$cloud_s.c)
 *     ??R_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@QEBA@XZ @ 0x18021127C (--R_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@QEBA@XZ.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180058464 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z @ 0x180059D8C (--0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _lambda_1bf4ec55615eb00078a49fcf0f0d4421_::_lambda_1bf4ec55615eb00078a49fcf0f0d4421_(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_DWORD *)(a1 + 16) = *(_DWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 32) = 0LL;
  wil::cloud_store::validated_data_reference::validated_data_reference(a1 + 40, a2 + 40);
  *(_DWORD *)(a1 + 136) = *(_DWORD *)(a2 + 136);
  std::string::string(a1 + 144, a2 + 144);
  return a1;
}
