/*
 * XREFs of ??$ReportTestResult@$01$0L@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x180162A54
 * Callers:
 *     ?ReportTestResult@TipTelemetryReporter@details@tip2@@SAX_NAEBUTipReportingInfo@@@Z @ 0x18011C810 (-ReportTestResult@TipTelemetryReporter@details@tip2@@SAX_NAEBUTipReportingInfo@@@Z.c)
 * Callees:
 *     ?tson_to_json@tson@@YAJPEBDAEAVjson_write_buffer@1@@Z @ 0x180084AA4 (-tson_to_json@tson@@YAJPEBDAEAVjson_write_buffer@1@@Z.c)
 *     ?is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z @ 0x180085C64 (-is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z.c)
 *     ?Provider@TestInProductionTelemetry@details@tip2@@SAPEBU_tlgProvider_t@@XZ @ 0x1800AF620 (-Provider@TestInProductionTelemetry@details@tip2@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U?$_tlgWrapperByRef@$0BA@@@U2@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$01@@U3@U2@U3@U2@U3@U6@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@4AEBU?$_tlgWrapperByRef@$0BA@@@4AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$01@@5454584444@Z @ 0x1800CA080 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U-$_tlgWrapperByR.c)
 *     _tlgKeywordOn @ 0x1800F535C (_tlgKeywordOn.c)
 *     ?IsEnabled@TestInProductionTelemetry@details@tip2@@SA_NE_K@Z @ 0x18010D46C (-IsEnabled@TestInProductionTelemetry@details@tip2@@SA_NE_K@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18011E698 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

void __fastcall tip2::details::TestInProductionTelemetry::ReportTestResult<2,11>(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rcx
  unsigned __int64 *v3; // r8
  tson *v4; // rbx
  struct tson::json_write_buffer *v5; // r8
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // ecx
  _BYTE v10[2]; // [rsp+B0h] [rbp-80h] BYREF
  __int16 v11; // [rsp+B2h] [rbp-7Eh] BYREF
  __int16 v12; // [rsp+B4h] [rbp-7Ch] BYREF
  int v13; // [rsp+B8h] [rbp-78h] BYREF
  int v14; // [rsp+BCh] [rbp-74h] BYREF
  int v15; // [rsp+C0h] [rbp-70h] BYREF
  int v16; // [rsp+C4h] [rbp-6Ch] BYREF
  int v17; // [rsp+C8h] [rbp-68h] BYREF
  int v18; // [rsp+CCh] [rbp-64h] BYREF
  int v19; // [rsp+D0h] [rbp-60h] BYREF
  int v20; // [rsp+D4h] [rbp-5Ch] BYREF
  int v21; // [rsp+D8h] [rbp-58h] BYREF
  char v22[8]; // [rsp+E0h] [rbp-50h] BYREF
  const CHAR *v23; // [rsp+E8h] [rbp-48h] BYREF
  const CHAR *v24; // [rsp+F0h] [rbp-40h] BYREF
  const CHAR *v25; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v26; // [rsp+100h] [rbp-30h] BYREF
  const CHAR *v27; // [rsp+108h] [rbp-28h] BYREF
  char v28[8]; // [rsp+110h] [rbp-20h] BYREF
  char v29; // [rsp+118h] [rbp-18h]
  int v30; // [rsp+119h] [rbp-17h] BYREF
  char v31; // [rsp+11Dh] [rbp-13h]
  char v32; // [rsp+11Eh] [rbp-12h] BYREF
  char v33; // [rsp+919h] [rbp+7E9h] BYREF
  int *v34; // [rsp+920h] [rbp+7F0h]
  char *v35; // [rsp+928h] [rbp+7F8h]
  char *v36; // [rsp+930h] [rbp+800h]

  v1 = a1;
  LOBYTE(a1) = 2;
  if ( tip2::details::TestInProductionTelemetry::IsEnabled(a1, 11LL) )
  {
    v4 = *(tson **)(v1 + 72);
    *(_QWORD *)v28 = 0LL;
    v34 = &v30;
    v36 = &v33;
    v35 = &v32;
    v29 = 0;
    v30 = -2143256512;
    v31 = 0;
    if ( v4 && (*(_DWORD *)(v1 + 16) & 0x4000) != 0 && fc_tson::is_tson_string(v4, v22, v3) )
    {
      if ( (int)tson::tson_to_json(v4, (struct tson::json_write_buffer *)v28, v5) < 0 )
        v4 = (tson *)"{}";
      else
        v4 = (tson *)((char *)v34 + 5);
    }
    v6 = tip2::details::TestInProductionTelemetry::Provider(v2);
    if ( *(_DWORD *)v6 > 2u )
    {
      if ( tlgKeywordOn((__int64)v6, 11LL) )
      {
        v9 = *(_DWORD *)(v1 + 112);
        v15 = *(_DWORD *)(v1 + 100);
        v16 = *(_DWORD *)(v1 + 104);
        v11 = *(_WORD *)(v1 + 96);
        v23 = *(const CHAR **)(v1 + 88);
        v17 = *(_DWORD *)(v1 + 80);
        v18 = *(_DWORD *)(v1 + 64);
        v25 = *(const CHAR **)(v1 + 48);
        v12 = *(_WORD *)(v1 + 42);
        v10[0] = *(_BYTE *)(v1 + 40);
        v19 = *(_DWORD *)(v1 + 36);
        v26 = v1 + 20;
        v20 = *(_DWORD *)(v1 + 16);
        v27 = *(const CHAR **)(v1 + 8);
        v21 = *(_DWORD *)v1;
        v13 = v9;
        v14 = *(_DWORD *)(v1 + 108);
        v24 = (const CHAR *)v4;
        *(_QWORD *)v22 = 50331648LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<2>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v8,
          byte_18036B040,
          v7,
          v8,
          (__int64)v22,
          (__int64)&v21,
          &v27,
          (__int64)&v20,
          &v26,
          (__int64)&v19,
          (__int64)v10,
          (__int64)&v12,
          &v25,
          (__int64)&v18,
          &v24,
          (__int64)&v17,
          &v23,
          (__int64)&v11,
          (__int64)&v16,
          (__int64)&v15,
          (__int64)&v14,
          (__int64)&v13);
      }
    }
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)v28);
  }
}
