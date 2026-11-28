/*
 * XREFs of ??$load_async_internal@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBU?$ItemReference@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800572D8
 * Callers:
 *     ?LoadCloudStoreData@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEAAXXZ @ 0x18005DAC0 (-LoadCloudStoreData@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ??$RunWithTelemetry@V_lambda_6989025b4a7529c74f144830f7955829_@@@cloud_store@wil@@CA?AV?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_6989025b4a7529c74f144830f7955829_@@@Z @ 0x18005489C (--$RunWithTelemetry@V_lambda_6989025b4a7529c74f144830f7955829_@@@cloud_store@wil@@CA-AV-$task@V-.c)
 *     ??0_lambda_abcfa8050b798a20973d67904e75218d_@@QEAA@AEBVcloud_store@wil@@AEAW4cloud_store_load_options@2@AEAPEBU?$ItemReference@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180057EF8 (--0_lambda_abcfa8050b798a20973d67904e75218d_@@QEAA@AEBVcloud_store@wil@@AEAW4cloud_store_load_op.c)
 *     ??1_lambda_2359a94a47cc4fbf62d1cd188936ec7c_@@QEAA@XZ @ 0x180059DE4 (--1_lambda_2359a94a47cc4fbf62d1cd188936ec7c_@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wil::cloud_store::load_async_internal<Windows::Data::BlueLightReduction::BlueLightReductionState>(
        int a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v9; // [rsp+38h] [rbp-19h] BYREF
  struct DiagnosticsInfo v10[3]; // [rsp+40h] [rbp-11h] BYREF
  __int16 v11; // [rsp+58h] [rbp+7h]
  _BYTE v12[64]; // [rsp+60h] [rbp+Fh] BYREF
  struct DiagnosticsInfo retaddr; // [rsp+A8h] [rbp+57h]
  int v14; // [rsp+C0h] [rbp+6Fh] BYREF

  v9 = 0LL;
  v14 = 0;
  v6 = _lambda_abcfa8050b798a20973d67904e75218d_::_lambda_abcfa8050b798a20973d67904e75218d_(
         (unsigned int)v12,
         a1,
         (unsigned int)&v14,
         (unsigned int)&v9,
         a5);
  v10[0] = retaddr;
  v10[1] = (struct DiagnosticsInfo)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h";
  v10[2] = (struct DiagnosticsInfo)"LoadAsync";
  v11 = 1316;
  wil::cloud_store::RunWithTelemetry<_lambda_6989025b4a7529c74f144830f7955829_>(a2, v10, v7, v6);
  _lambda_2359a94a47cc4fbf62d1cd188936ec7c_::~_lambda_2359a94a47cc4fbf62d1cd188936ec7c_((_lambda_2359a94a47cc4fbf62d1cd188936ec7c_ *)v12);
  return a2;
}
