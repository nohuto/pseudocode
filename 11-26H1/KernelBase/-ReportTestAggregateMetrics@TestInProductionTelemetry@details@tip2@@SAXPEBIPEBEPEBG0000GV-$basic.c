/*
 * XREFs of ?ReportTestAggregateMetrics@TestInProductionTelemetry@details@tip2@@SAXPEBIPEBEPEBG0000GV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$optional@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@5@@Z @ 0x180177FBC
 * Callers:
 *     ?ReportAggregateResults@TipTelemetryReporter@details@tip2@@SA_NAEBV?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@V?$optional@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@5@@Z @ 0x180177B4C (-ReportAggregateResults@TipTelemetryReporter@details@tip2@@SA_NAEBV-$vector@UAggregateReport@tip.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U?$_tlgWrapperArray@$03@@U?$_tlgWrapperArray@$00@@U?$_tlgWrapperArray@$01@@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperArray@$03@@AEBU?$_tlgWrapperArray@$00@@AEBU?$_tlgWrapperArray@$01@@5555@Z @ 0x180002DD4 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapSz@D@@U-$_tlgWrapperArray@$03@@U-$_tlgWrapperArray@.c)
 *     ?get@?$static_lazy@VTestInProductionTelemetry@details@tip2@@@details@wil@@QEAAPEAVTestInProductionTelemetry@2tip2@@P6AXXZ@Z @ 0x180073200 (-get@-$static_lazy@VTestInProductionTelemetry@details@tip2@@@details@wil@@QEAAPEAVTestInProducti.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperArray@$03@@U?$_tlgWrapperArray@$00@@U?$_tlgWrapperArray@$01@@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperArray@$03@@AEBU?$_tlgWrapperArray@$00@@AEBU?$_tlgWrapperArray@$01@@4444@Z @ 0x1800F43B8 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperArray@$03@@U-$_tlgWrapperArray@$00@@U-$_tlgWrapp.c)
 *     _tlgKeywordOn @ 0x1800F6C6C (_tlgKeywordOn.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180178718 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 */

void __fastcall tip2::details::TestInProductionTelemetry::ReportTestAggregateMetrics(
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
  PVOID v14; // rax
  __int64 v15; // r8
  __int64 v16; // r9
  bool v17; // cc
  const CHAR *v18; // rax
  PVOID v19; // rax
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // [rsp+70h] [rbp-79h] BYREF
  __int64 v23; // [rsp+78h] [rbp-71h] BYREF
  __int16 v24; // [rsp+80h] [rbp-69h]
  __int64 v25; // [rsp+88h] [rbp-61h] BYREF
  __int16 v26; // [rsp+90h] [rbp-59h]
  __int64 v27; // [rsp+98h] [rbp-51h] BYREF
  __int16 v28; // [rsp+A0h] [rbp-49h]
  __int64 v29; // [rsp+A8h] [rbp-41h] BYREF
  __int16 v30; // [rsp+B0h] [rbp-39h]
  __int64 v31; // [rsp+B8h] [rbp-31h] BYREF
  __int16 v32; // [rsp+C0h] [rbp-29h]
  __int64 v33; // [rsp+C8h] [rbp-21h] BYREF
  __int16 v34; // [rsp+D0h] [rbp-19h]
  __int64 v35; // [rsp+D8h] [rbp-11h] BYREF
  __int16 v36; // [rsp+E0h] [rbp-9h]
  const CHAR *v37; // [rsp+E8h] [rbp-1h] BYREF

  if ( *(_BYTE *)(a10 + 32) )
  {
    v14 = wil::details::static_lazy<tip2::details::TestInProductionTelemetry>::get();
    if ( **((_DWORD **)v14 + 1) > 5u && tlgKeywordOn(*((_QWORD *)v14 + 1), 0x800000000000LL) )
    {
      v17 = *(_QWORD *)(a10 + 24) <= 0xFuLL;
      v23 = a7;
      v25 = a6;
      v27 = a5;
      v24 = a8;
      v26 = a8;
      v28 = a8;
      v29 = a4;
      v30 = a8;
      v31 = a3;
      v32 = a8;
      v33 = a2;
      v34 = a8;
      v35 = a1;
      v36 = a8;
      if ( v17 )
        v18 = (const CHAR *)a10;
      else
        v18 = *(const CHAR **)a10;
      v37 = v18;
      v22 = 50331648LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperArray<4>,_tlgWrapperArray<1>,_tlgWrapperArray<2>,_tlgWrapperArray<4>,_tlgWrapperArray<4>,_tlgWrapperArray<4>,_tlgWrapperArray<4>>(
        v15,
        (__int64)&unk_18036CEE7,
        v15,
        v16,
        (__int64)&v22,
        &v37,
        &v35,
        &v33,
        &v31,
        &v29,
        &v27,
        &v25,
        &v23);
    }
  }
  else
  {
    v19 = wil::details::static_lazy<tip2::details::TestInProductionTelemetry>::get();
    if ( **((_DWORD **)v19 + 1) > 5u && tlgKeywordOn(*((_QWORD *)v19 + 1), 0x800000000000LL) )
    {
      v35 = a7;
      v33 = a6;
      v31 = a5;
      v36 = a8;
      v34 = a8;
      v32 = a8;
      v30 = a8;
      v28 = a8;
      v26 = a8;
      v24 = a8;
      v29 = a4;
      v27 = a3;
      v25 = a2;
      v23 = a1;
      v22 = 50331648LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperArray<4>,_tlgWrapperArray<1>,_tlgWrapperArray<2>,_tlgWrapperArray<4>,_tlgWrapperArray<4>,_tlgWrapperArray<4>,_tlgWrapperArray<4>>(
        v20,
        byte_18036D829,
        v20,
        v21,
        (__int64)&v22,
        &v23,
        &v25,
        &v27,
        &v29,
        &v31,
        &v33,
        &v35);
    }
  }
  std::wstring::_Tidy_deallocate(a9);
  std::_Optional_destruct_base<std::string,0>::~_Optional_destruct_base<std::string,0>(a10);
}
