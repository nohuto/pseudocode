/*
 * XREFs of ??0_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@QEAA@$$QEAV0@@Z @ 0x1800EA104
 * Callers:
 *     ??$RunWithTelemetry@V_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@@cloud_store@wil@@CA?AVcloud_store_save_result@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@@Z @ 0x1800E8A6C (--$RunWithTelemetry@V_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@@cloud_store@wil@@CA-AVcloud_sto.c)
 *     ??$RunWithTelemetry@V_lambda_a43da51a4db1976b8cf7c7bbb62121fb_@@@cloud_store@wil@@CA?AVcloud_store_save_result@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_a43da51a4db1976b8cf7c7bbb62121fb_@@@Z @ 0x1801DE37C (--$RunWithTelemetry@V_lambda_a43da51a4db1976b8cf7c7bbb62121fb_@@@cloud_store@wil@@CA-AVcloud_sto.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180058464 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z @ 0x180059D8C (--0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z.c)
 *     ??0?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@QEAA@$$QEAV01@@Z @ 0x1800EA348 (--0-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@QEAA@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _lambda_fb44d0920ac0e1870d6ed40e337554fa_::_lambda_fb44d0920ac0e1870d6ed40e337554fa_(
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
  wil::cloud_store::validated_data_reference::validated_data_reference((_QWORD *)(a1 + 40), a2 + 40);
  wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>(
    a1 + 136,
    a2 + 136);
  *(_QWORD *)(a1 + 176) = *(_QWORD *)(a2 + 176);
  *(_DWORD *)(a1 + 184) = *(_DWORD *)(a2 + 184);
  std::string::string((_QWORD *)(a1 + 192), a2 + 192);
  return a1;
}
