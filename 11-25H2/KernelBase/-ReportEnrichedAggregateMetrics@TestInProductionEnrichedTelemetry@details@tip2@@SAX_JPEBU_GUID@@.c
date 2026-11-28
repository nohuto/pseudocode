/*
 * XREFs of ?ReportEnrichedAggregateMetrics@TestInProductionEnrichedTelemetry@details@tip2@@SAX_JPEBU_GUID@@PEBIPEBEPEBG2222PEB_KG@Z @ 0x180174F24
 * Callers:
 *     ?ReportEnrichedAggregateResults@TipTelemetryReporter@details@tip2@@SA_NIAEBV?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@3@@Z @ 0x180175098 (-ReportEnrichedAggregateResults@TipTelemetryReporter@details@tip2@@SA_NIAEBV-$vector_nothrow@V-$.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperArray@$0BA@@@U?$_tlgWrapperArray@$03@@U?$_tlgWrapperArray@$00@@U?$_tlgWrapperArray@$01@@U3@U3@U3@U3@U?$_tlgWrapperArray@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperArray@$0BA@@@AEBU?$_tlgWrapperArray@$03@@AEBU?$_tlgWrapperArray@$00@@AEBU?$_tlgWrapperArray@$01@@5555AEBU?$_tlgWrapperArray@$07@@@Z @ 0x1800030B0 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperArray@$0BA@@@U-$_tlgWrapperArray@$03@@U-$_tlg.c)
 *     _tlgKeywordOn @ 0x1800F535C (_tlgKeywordOn.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801767F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@details@wil@@.c)
 *     ?get@?$static_lazy@VTestInProductionEnrichedTelemetry@details@tip2@@@details@wil@@QEAAPEAVTestInProductionEnrichedTelemetry@2tip2@@P6AXXZ@Z @ 0x180176B68 (-get@-$static_lazy@VTestInProductionEnrichedTelemetry@details@tip2@@@details@wil@@QEAAPEAVTestIn.c)
 */

void __fastcall tip2::details::TestInProductionEnrichedTelemetry::ReportEnrichedAggregateMetrics(
        __int64 a1,
        const struct _GUID *a2,
        const unsigned int *a3,
        const unsigned __int8 *a4,
        const unsigned __int16 *a5,
        const unsigned int *a6,
        const unsigned int *a7,
        const unsigned int *a8,
        const unsigned int *a9,
        const unsigned __int64 *a10,
        unsigned __int16 a11)
{
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // r10
  __int64 v20; // [rsp+88h] [rbp-80h] BYREF
  __int64 v21; // [rsp+90h] [rbp-78h] BYREF
  const unsigned __int64 *v22; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int16 v23; // [rsp+A0h] [rbp-68h]
  const unsigned int *v24; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int16 v25; // [rsp+B0h] [rbp-58h]
  const unsigned int *v26; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int16 v27; // [rsp+C0h] [rbp-48h]
  const unsigned int *v28; // [rsp+C8h] [rbp-40h] BYREF
  unsigned __int16 v29; // [rsp+D0h] [rbp-38h]
  const unsigned int *v30; // [rsp+D8h] [rbp-30h] BYREF
  unsigned __int16 v31; // [rsp+E0h] [rbp-28h]
  const unsigned __int16 *v32; // [rsp+E8h] [rbp-20h] BYREF
  unsigned __int16 v33; // [rsp+F0h] [rbp-18h]
  const unsigned __int8 *v34; // [rsp+F8h] [rbp-10h] BYREF
  unsigned __int16 v35; // [rsp+100h] [rbp-8h]
  const unsigned int *v36; // [rsp+108h] [rbp+0h] BYREF
  unsigned __int16 v37; // [rsp+110h] [rbp+8h]
  const struct _GUID *v38; // [rsp+118h] [rbp+10h] BYREF
  unsigned __int16 v39; // [rsp+120h] [rbp+18h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPCsiIntegration>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TIPCsiIntegration>::GetImpl'::`2'::impl);
  v16 = wil::details::static_lazy<tip2::details::TestInProductionEnrichedTelemetry>::get(
          v15,
          _lambda_a5d7ff6ad3d46e606dd670f87494c292_::_lambda_invoker_cdecl_);
  if ( **(_DWORD **)(v16 + 8) > 5u )
  {
    if ( tlgKeywordOn(*(_QWORD *)(v16 + 8), 0x400000000000LL) )
    {
      v22 = a10;
      v24 = a9;
      v26 = a8;
      v28 = a7;
      v30 = a6;
      v32 = a5;
      v23 = a11;
      v25 = a11;
      v27 = a11;
      v29 = a11;
      v31 = a11;
      v33 = a11;
      v35 = a11;
      v37 = a11;
      v39 = a11;
      v34 = a4;
      v36 = a3;
      v38 = a2;
      v20 = a1;
      v21 = 50331648LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperArray<16>,_tlgWrapperArray<4>,_tlgWrapperArray<1>,_tlgWrapperArray<2>,_tlgWrapperArray<4>,_tlgWrapperArray<4>,_tlgWrapperArray<4>,_tlgWrapperArray<4>,_tlgWrapperArray<8>>(
        v19,
        (__int64)&unk_18036B79C,
        v17,
        v18,
        (__int64)&v21,
        (__int64)&v20,
        (__int64 *)&v38,
        (__int64 *)&v36,
        (__int64 *)&v34,
        (__int64 *)&v32,
        (__int64 *)&v30,
        (__int64 *)&v28,
        (__int64 *)&v26,
        (__int64 *)&v24,
        (__int64 *)&v22);
    }
  }
}
