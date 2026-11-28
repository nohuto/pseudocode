/*
 * XREFs of ??$ReportTestResult@$02$0A@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x18016888C
 * Callers:
 *     ?ReportTestResult@TipTelemetryReporter@details@tip2@@SAX_NAEBUTipReportingInfo@@@Z @ 0x18012036C (-ReportTestResult@TipTelemetryReporter@details@tip2@@SAX_NAEBUTipReportingInfo@@@Z.c)
 * Callees:
 *     ?is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z @ 0x18003FABC (-is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z.c)
 *     ?tson_to_json@tson@@YAJPEBDAEAVjson_write_buffer@1@@Z @ 0x18003FD7C (-tson_to_json@tson@@YAJPEBDAEAVjson_write_buffer@1@@Z.c)
 *     ?get@?$static_lazy@VTestInProductionTelemetry@details@tip2@@@details@wil@@QEAAPEAVTestInProductionTelemetry@2tip2@@P6AXXZ@Z @ 0x180073200 (-get@-$static_lazy@VTestInProductionTelemetry@details@tip2@@@details@wil@@QEAAPEAVTestInProducti.c)
 *     ?IsEnabled@TestInProductionTelemetry@details@tip2@@SA_NE_K@Z @ 0x180074EAC (-IsEnabled@TestInProductionTelemetry@details@tip2@@SA_NE_K@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800A5A24 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U?$_tlgWrapperByRef@$0BA@@@U2@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$01@@U3@U2@U3@U2@U3@U6@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@4AEBU?$_tlgWrapperByRef@$0BA@@@4AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$01@@5454584444@Z @ 0x1800CC030 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U-$_tlgWrapperByR.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

void __fastcall tip2::details::TestInProductionTelemetry::ReportTestResult<3,0>(int *a1)
{
  unsigned __int64 *v2; // r8
  tson *v3; // rbx
  struct tson::json_write_buffer *v4; // r8
  _DWORD *v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  _BYTE v8[2]; // [rsp+B0h] [rbp-80h] BYREF
  __int16 v9; // [rsp+B2h] [rbp-7Eh] BYREF
  __int16 v10; // [rsp+B4h] [rbp-7Ch] BYREF
  int v11; // [rsp+B8h] [rbp-78h] BYREF
  int v12; // [rsp+BCh] [rbp-74h] BYREF
  int v13; // [rsp+C0h] [rbp-70h] BYREF
  int v14; // [rsp+C4h] [rbp-6Ch] BYREF
  int v15; // [rsp+C8h] [rbp-68h] BYREF
  int v16; // [rsp+CCh] [rbp-64h] BYREF
  int v17; // [rsp+D0h] [rbp-60h] BYREF
  int v18; // [rsp+D4h] [rbp-5Ch] BYREF
  int v19; // [rsp+D8h] [rbp-58h] BYREF
  char v20[8]; // [rsp+E0h] [rbp-50h] BYREF
  const CHAR *v21; // [rsp+E8h] [rbp-48h] BYREF
  const CHAR *v22; // [rsp+F0h] [rbp-40h] BYREF
  const CHAR *v23; // [rsp+F8h] [rbp-38h] BYREF
  int *v24; // [rsp+100h] [rbp-30h] BYREF
  const CHAR *v25; // [rsp+108h] [rbp-28h] BYREF
  char v26[8]; // [rsp+110h] [rbp-20h] BYREF
  char v27; // [rsp+118h] [rbp-18h]
  int v28; // [rsp+119h] [rbp-17h] BYREF
  char v29; // [rsp+11Dh] [rbp-13h]
  char v30; // [rsp+11Eh] [rbp-12h] BYREF
  char v31; // [rsp+919h] [rbp+7E9h] BYREF
  int *v32; // [rsp+920h] [rbp+7F0h]
  char *v33; // [rsp+928h] [rbp+7F8h]
  char *v34; // [rsp+930h] [rbp+800h]

  if ( tip2::details::TestInProductionTelemetry::IsEnabled(3u, 0LL) )
  {
    v3 = (tson *)*((_QWORD *)a1 + 9);
    v32 = &v28;
    v34 = &v31;
    v33 = &v30;
    *(_QWORD *)v26 = 0LL;
    v27 = 0;
    v28 = -2143256512;
    v29 = 0;
    if ( v3 && (a1[4] & 0x4000) != 0 && fc_tson::is_tson_string(v3, v20, v2) )
    {
      if ( (int)tson::tson_to_json(v3, (struct tson::json_write_buffer *)v26, v4) < 0 )
        v3 = (tson *)"{}";
      else
        v3 = (tson *)((char *)v32 + 5);
    }
    v5 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<tip2::details::TestInProductionTelemetry>::get() + 1);
    if ( *v5 > 3u )
    {
      v11 = a1[28];
      v12 = a1[27];
      v13 = a1[25];
      v14 = a1[26];
      v9 = *((_WORD *)a1 + 48);
      v21 = (const CHAR *)*((_QWORD *)a1 + 11);
      v15 = a1[20];
      v16 = a1[16];
      v23 = (const CHAR *)*((_QWORD *)a1 + 6);
      v10 = *((_WORD *)a1 + 21);
      v8[0] = *((_BYTE *)a1 + 40);
      v17 = a1[9];
      v24 = a1 + 5;
      v18 = a1[4];
      v25 = (const CHAR *)*((_QWORD *)a1 + 1);
      v19 = *a1;
      v22 = (const CHAR *)v3;
      *(_QWORD *)v20 = 50331648LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<2>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v5,
        byte_18036D277,
        v6,
        v7,
        (__int64)v20,
        (__int64)&v19,
        &v25,
        (__int64)&v18,
        (__int64 *)&v24,
        (__int64)&v17,
        (__int64)v8,
        (__int64)&v10,
        &v23,
        (__int64)&v16,
        &v22,
        (__int64)&v15,
        &v21,
        (__int64)&v9,
        (__int64)&v14,
        (__int64)&v13,
        (__int64)&v12,
        (__int64)&v11);
    }
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)v26);
  }
}
