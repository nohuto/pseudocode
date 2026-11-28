/*
 * XREFs of ??$CorruptDataDetected@AEBIAEBEAEBGAEBIAEBI@TestInProductionEnrichedTelemetry@details@tip2@@SAXAEBIAEBEAEBG00@Z @ 0x18015C868
 * Callers:
 *     ?MergeReportsForHourBin@details@tip2@@YAJIAEBV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@2@_K1AEAV32@@Z @ 0x18017362C (-MergeReportsForHourBin@details@tip2@@YAJIAEBV-$vector_nothrow@UEnrichedAggregateReport@details@.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$01@@U1@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$01@@33AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180002FFC (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$01@@U1@U1@U-$_tl.c)
 *     _tlgKeywordOn @ 0x1800F535C (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VTestInProductionEnrichedTelemetry@details@tip2@@@details@wil@@QEAAPEAVTestInProductionEnrichedTelemetry@2tip2@@P6AXXZ@Z @ 0x180176B68 (-get@-$static_lazy@VTestInProductionEnrichedTelemetry@details@tip2@@@details@wil@@QEAAPEAVTestIn.c)
 */

char __fastcall tip2::details::TestInProductionEnrichedTelemetry::CorruptDataDetected<unsigned int const &,unsigned char const &,unsigned short const &,unsigned int const &,unsigned int const &>(
        int *a1,
        _BYTE *a2,
        __int16 *a3,
        int *a4,
        int *a5)
{
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r10
  int v13; // ecx
  _BYTE v15[2]; // [rsp+50h] [rbp-20h] BYREF
  __int16 v16; // [rsp+52h] [rbp-1Eh] BYREF
  int v17; // [rsp+54h] [rbp-1Ch] BYREF
  int v18; // [rsp+58h] [rbp-18h] BYREF
  int v19; // [rsp+5Ch] [rbp-14h] BYREF
  __int64 v20; // [rsp+60h] [rbp-10h] BYREF

  v9 = wil::details::static_lazy<tip2::details::TestInProductionEnrichedTelemetry>::get(
         a1,
         _lambda_a5d7ff6ad3d46e606dd670f87494c292_::_lambda_invoker_cdecl_);
  if ( **(_DWORD **)(v9 + 8) > 5u )
  {
    LOBYTE(v9) = tlgKeywordOn(*(_QWORD *)(v9 + 8), 0x400000000000LL);
    if ( (_BYTE)v9 )
    {
      v20 = 0x1000000LL;
      v13 = *a5;
      v18 = *a4;
      v16 = *a3;
      v15[0] = *a2;
      v19 = *a1;
      v17 = v13;
      LOBYTE(v9) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                     v12,
                     (__int64)&unk_18036B964,
                     v10,
                     v11,
                     (__int64)&v19,
                     (__int64)v15,
                     (__int64)&v16,
                     (__int64)&v18,
                     (__int64)&v17,
                     (__int64)&v20);
    }
  }
  return v9;
}
