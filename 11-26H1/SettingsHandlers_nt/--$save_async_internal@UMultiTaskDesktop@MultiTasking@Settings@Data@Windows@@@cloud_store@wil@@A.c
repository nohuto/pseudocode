/*
 * XREFs of ??$save_async_internal@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@1@PEBU?$ItemReference@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@Platform@Data@Windows@@W4cloud_store_save_options@1@_KAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801EAA7C
 * Callers:
 *     ??$save_async@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@1@W4cloud_store_save_options@1@_KPEBD@Z @ 0x1801EA9FC (--$save_async@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@QEAA-AV-$t.c)
 * Callees:
 *     ??1_lambda_2359a94a47cc4fbf62d1cd188936ec7c_@@QEAA@XZ @ 0x180059DE4 (--1_lambda_2359a94a47cc4fbf62d1cd188936ec7c_@@QEAA@XZ.c)
 *     ??0_lambda_150ca735fd0a2eeb7efb7eb78e795532_@@QEAA@AEBVcloud_store@wil@@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@2@AEAPEBU?$ItemReference@URadialControllerSettingsCache@Input@Data@Windows@@@Platform@Data@Windows@@AEAW4cloud_store_save_options@2@AEA_KAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800EA088 (--0_lambda_150ca735fd0a2eeb7efb7eb78e795532_@@QEAA@AEBVcloud_store@wil@@AEBV-$cloud_store_data@U.c)
 *     ??$RunWithTelemetry@V_lambda_533f02a626a2727b0c44b9cba655abd0_@@@cloud_store@wil@@CA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_533f02a626a2727b0c44b9cba655abd0_@@@Z @ 0x1801E9A74 (--$RunWithTelemetry@V_lambda_533f02a626a2727b0c44b9cba655abd0_@@@cloud_store@wil@@CA-AV-$task@Vc.c)
 */

_QWORD *__fastcall wil::cloud_store::save_async_internal<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>(
        const struct wil::cloud_store *a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  _QWORD *v8; // rax
  __int64 v9; // r8
  _DWORD v11[4]; // [rsp+40h] [rbp-51h] BYREF
  __int64 v12; // [rsp+50h] [rbp-41h] BYREF
  __int64 v13; // [rsp+58h] [rbp-39h] BYREF
  struct DiagnosticsInfo v14[3]; // [rsp+60h] [rbp-31h] BYREF
  __int16 v15; // [rsp+78h] [rbp-19h]
  _BYTE v16[80]; // [rsp+80h] [rbp-11h] BYREF
  struct DiagnosticsInfo retaddr; // [rsp+D8h] [rbp+47h]

  v12 = 0LL;
  v11[0] = 0;
  v13 = 0LL;
  v8 = _lambda_150ca735fd0a2eeb7efb7eb78e795532_::_lambda_150ca735fd0a2eeb7efb7eb78e795532_(
         (wil::cloud_store *)v16,
         a1,
         a3,
         (__int64)&v13,
         (__int64)v11,
         (__int64)&v12,
         a7);
  v14[0] = retaddr;
  v14[1] = (struct DiagnosticsInfo)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h";
  v14[2] = (struct DiagnosticsInfo)"SaveAsync";
  v15 = 1454;
  wil::cloud_store::RunWithTelemetry<_lambda_533f02a626a2727b0c44b9cba655abd0_>(a2, v14, v9, (__int64)v8);
  _lambda_2359a94a47cc4fbf62d1cd188936ec7c_::~_lambda_2359a94a47cc4fbf62d1cd188936ec7c_((_lambda_2359a94a47cc4fbf62d1cd188936ec7c_ *)v16);
  return a2;
}
