/*
 * XREFs of ??$CorruptDataDetected@AEAIAEAEAEAGAEAIAEAI@TestInProductionTelemetry@details@tip2@@SAXAEAIAEAEAEAG00@Z @ 0x18015C78C
 * Callers:
 *     ?MergeCachedResults@details@tip2@@YAXAEAV?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@AEBV?$vector_nothrow@UAggregateReport@tip2@@@2@@Z @ 0x1801203E8 (-MergeCachedResults@details@tip2@@YAXAEAV-$vector@UAggregateReport@tip2@@U-$allocator@UAggregate.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$01@@U1@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$01@@33AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180002FFC (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$01@@U1@U1@U-$_tl.c)
 *     ?Provider@TestInProductionTelemetry@details@tip2@@SAPEBU_tlgProvider_t@@XZ @ 0x1800AF620 (-Provider@TestInProductionTelemetry@details@tip2@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _tlgKeywordOn @ 0x1800F535C (_tlgKeywordOn.c)
 */

char __fastcall tip2::details::TestInProductionTelemetry::CorruptDataDetected<unsigned int &,unsigned char &,unsigned short &,unsigned int &,unsigned int &>(
        int *a1,
        _BYTE *a2,
        __int16 *a3,
        int *a4,
        int *a5)
{
  const struct _tlgProvider_t *v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r10
  int v13; // edx
  _BYTE v15[2]; // [rsp+50h] [rbp-20h] BYREF
  __int16 v16; // [rsp+52h] [rbp-1Eh] BYREF
  int v17; // [rsp+54h] [rbp-1Ch] BYREF
  int v18; // [rsp+58h] [rbp-18h] BYREF
  int v19; // [rsp+5Ch] [rbp-14h] BYREF
  __int64 v20; // [rsp+60h] [rbp-10h] BYREF

  v9 = tip2::details::TestInProductionTelemetry::Provider((__int64)a1);
  if ( *(_DWORD *)v9 > 5u )
  {
    LOBYTE(v9) = tlgKeywordOn((__int64)v9, 0x400000000000LL);
    if ( (_BYTE)v9 )
    {
      v18 = *a4;
      v16 = *a3;
      v13 = *a5;
      v15[0] = *a2;
      v19 = *a1;
      v17 = v13;
      v20 = 0x1000000LL;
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
  return (char)v9;
}
