/*
 * XREFs of ??$load_internal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@W4cloud_store_load_options@1@PEBU?$ItemReference@ULunarCalendar@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180145DA0
 * Callers:
 *     ?DoGetValueAsyncWork@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x180147CB0 (-DoGetValueAsyncWork@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180023E60 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180026E20 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??$RunWithTelemetry@V_lambda_09375c08b72bcc5cd0ce516ff602110b_@@@cloud_store@wil@@CA?AV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_09375c08b72bcc5cd0ce516ff602110b_@@@Z @ 0x180144CB0 (--$RunWithTelemetry@V_lambda_09375c08b72bcc5cd0ce516ff602110b_@@@cloud_store@wil@@CA-AV-$cloud_s.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::cloud_store::load_internal<Windows::Data::LunarCalendar>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v6; // r8
  int v8; // [rsp+20h] [rbp-31h] BYREF
  __int64 v9; // [rsp+30h] [rbp-21h] BYREF
  struct DiagnosticsInfo v10[3]; // [rsp+38h] [rbp-19h] BYREF
  __int16 v11; // [rsp+50h] [rbp-1h]
  __int64 v12; // [rsp+58h] [rbp+7h]
  _QWORD v13[3]; // [rsp+60h] [rbp+Fh] BYREF
  _BYTE v14[32]; // [rsp+78h] [rbp+27h] BYREF
  struct DiagnosticsInfo retaddr; // [rsp+A8h] [rbp+57h]

  v12 = a2;
  v9 = 0LL;
  v8 = 2;
  v13[0] = a1;
  v13[1] = &v8;
  v13[2] = &v9;
  std::string::string((__int64)v14, a5);
  v10[0] = retaddr;
  v10[1] = (struct DiagnosticsInfo)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h";
  v10[2] = (struct DiagnosticsInfo)"Load";
  v11 = 1296;
  wil::cloud_store::RunWithTelemetry<_lambda_09375c08b72bcc5cd0ce516ff602110b_>(a2, v10, v6, v13);
  std::string::_Tidy_deallocate((__int64)v14);
  return a2;
}
