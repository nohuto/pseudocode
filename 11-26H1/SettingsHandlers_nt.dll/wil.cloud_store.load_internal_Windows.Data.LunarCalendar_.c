/*
 * XREFs of ??$load_internal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@W4cloud_store_load_options@1@PEBU?$ItemReference@ULunarCalendar@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
 * Callers:
 *     ?DoGetValueAsyncWork@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAXXZ
 * Callees:
 *     ??$RunWithTelemetry@V_lambda_09375c08b72bcc5cd0ce516ff602110b_@@@cloud_store@wil@@CA?AV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_09375c08b72bcc5cd0ce516ff602110b_@@@Z
 *     ??0_lambda_09375c08b72bcc5cd0ce516ff602110b_@@QEAA@PEAVcloud_store@wil@@AEAW4cloud_store_load_options@2@AEAPEBU?$ItemReference@ULunarCalendar@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::cloud_store::load_internal<Windows::Data::LunarCalendar>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  _QWORD *v6; // rax
  __int64 v7; // r8
  int v9[4]; // [rsp+30h] [rbp-41h] BYREF
  _QWORD v10[3]; // [rsp+40h] [rbp-31h] BYREF
  struct DiagnosticsInfo v11[3]; // [rsp+58h] [rbp-19h] BYREF
  __int16 v12; // [rsp+70h] [rbp-1h]
  _QWORD v13[3]; // [rsp+78h] [rbp+7h] BYREF
  _BYTE v14[32]; // [rsp+90h] [rbp+1Fh] BYREF
  struct DiagnosticsInfo retaddr; // [rsp+C8h] [rbp+57h]

  v10[0] = 0LL;
  v9[0] = 2;
  v6 = _lambda_09375c08b72bcc5cd0ce516ff602110b_::_lambda_09375c08b72bcc5cd0ce516ff602110b_(
         v13,
         a1,
         (__int64)v9,
         (__int64)v10,
         a5);
  v11[0] = retaddr;
  v11[1] = (struct DiagnosticsInfo)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h";
  v11[2] = (struct DiagnosticsInfo)"Load";
  v12 = 1296;
  wil::cloud_store::RunWithTelemetry<_lambda_09375c08b72bcc5cd0ce516ff602110b_>(a2, v11, v7, v6);
  std::string::_Tidy_deallocate((__int64)v14);
  return a2;
}
