/*
 * XREFs of ?ReportTestAggregateMetrics@TestInProductionTelemetry@details@tip2@@SAXPEBIPEBEPEBG0000GV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$optional@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@5@@Z @ 0x1801757D0
 * Callers:
 *     ?ReportAggregateResults@TipTelemetryReporter@details@tip2@@SA_NAEBV?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@V?$optional@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@5@@Z @ 0x180174588 (-ReportAggregateResults@TipTelemetryReporter@details@tip2@@SA_NAEBV-$vector@UAggregateReport@tip.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U?$_tlgWrapperArray@$03@@U?$_tlgWrapperArray@$00@@U?$_tlgWrapperArray@$01@@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperArray@$03@@AEBU?$_tlgWrapperArray@$00@@AEBU?$_tlgWrapperArray@$01@@5555@Z @ 0x1800032C8 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapSz@D@@U-$_tlgWrapperArray@$03@@U-$_tlgWrapperArray@.c)
 *     ?Provider@TestInProductionTelemetry@details@tip2@@SAPEBU_tlgProvider_t@@XZ @ 0x1800AF620 (-Provider@TestInProductionTelemetry@details@tip2@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperArray@$03@@U?$_tlgWrapperArray@$00@@U?$_tlgWrapperArray@$01@@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperArray@$03@@AEBU?$_tlgWrapperArray@$00@@AEBU?$_tlgWrapperArray@$01@@4444@Z @ 0x1800F4348 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperArray@$03@@U-$_tlgWrapperArray@$00@@U-$_tlgWrapp.c)
 *     _tlgKeywordOn @ 0x1800F535C (_tlgKeywordOn.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180125224 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 */

__int64 __fastcall tip2::details::TestInProductionTelemetry::ReportTestAggregateMetrics(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int16 a8,
        __int64 a9,
        __int64 a10)
{
  const struct _tlgProvider_t *v14; // rax
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // r10
  bool v18; // cc
  const CHAR *v19; // rax
  const struct _tlgProvider_t *v20; // rax
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v24; // [rsp+78h] [rbp-69h] BYREF
  __int64 v25; // [rsp+80h] [rbp-61h] BYREF
  __int16 v26; // [rsp+88h] [rbp-59h]
  __int64 v27; // [rsp+90h] [rbp-51h] BYREF
  __int16 v28; // [rsp+98h] [rbp-49h]
  __int64 v29; // [rsp+A0h] [rbp-41h] BYREF
  __int16 v30; // [rsp+A8h] [rbp-39h]
  __int64 v31; // [rsp+B0h] [rbp-31h] BYREF
  __int16 v32; // [rsp+B8h] [rbp-29h]
  __int64 v33; // [rsp+C0h] [rbp-21h] BYREF
  __int16 v34; // [rsp+C8h] [rbp-19h]
  __int64 v35; // [rsp+D0h] [rbp-11h] BYREF
  __int16 v36; // [rsp+D8h] [rbp-9h]
  __int64 v37; // [rsp+E0h] [rbp-1h] BYREF
  __int16 v38; // [rsp+E8h] [rbp+7h]
  const CHAR *v39; // [rsp+F0h] [rbp+Fh] BYREF

  if ( *(_BYTE *)(a10 + 32) )
  {
    v14 = tip2::details::TestInProductionTelemetry::Provider(a1);
    if ( *(_DWORD *)v14 > 5u && tlgKeywordOn((__int64)v14, 0x800000000000LL) )
    {
      v18 = *(_QWORD *)(a10 + 24) <= 0xFuLL;
      v27 = a6;
      v25 = a7;
      v29 = a5;
      v19 = (const CHAR *)a10;
      v26 = a8;
      v28 = a8;
      v30 = a8;
      v31 = a4;
      v32 = a8;
      v33 = a3;
      v34 = a8;
      v35 = a2;
      v36 = a8;
      v37 = a1;
      v38 = a8;
      if ( !v18 )
        v19 = *(const CHAR **)a10;
      v39 = v19;
      v24 = 50331648LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperArray<4>,_tlgWrapperArray<1>,_tlgWrapperArray<2>,_tlgWrapperArray<4>,_tlgWrapperArray<4>,_tlgWrapperArray<4>,_tlgWrapperArray<4>>(
        v17,
        (__int64)&unk_18036B319,
        v15,
        v16,
        (__int64)&v24,
        &v39,
        &v37,
        &v35,
        &v33,
        &v31,
        &v29,
        &v27,
        &v25);
    }
  }
  else
  {
    v20 = tip2::details::TestInProductionTelemetry::Provider(a1);
    if ( *(_DWORD *)v20 > 5u && tlgKeywordOn((__int64)v20, 0x800000000000LL) )
    {
      v35 = a6;
      v33 = a5;
      v37 = a7;
      v38 = a8;
      v36 = a8;
      v34 = a8;
      v32 = a8;
      v30 = a8;
      v28 = a8;
      v26 = a8;
      v31 = a4;
      v29 = a3;
      v27 = a2;
      v25 = a1;
      v24 = 50331648LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperArray<4>,_tlgWrapperArray<1>,_tlgWrapperArray<2>,_tlgWrapperArray<4>,_tlgWrapperArray<4>,_tlgWrapperArray<4>,_tlgWrapperArray<4>>(
        v22,
        byte_18036BD14,
        v21,
        v22,
        (__int64)&v24,
        &v25,
        &v27,
        &v29,
        &v31,
        &v33,
        &v35,
        &v37);
    }
  }
  std::wstring::_Tidy_deallocate(a9);
  return std::_Optional_destruct_base<std::string,0>::~_Optional_destruct_base<std::string,0>(a10);
}
