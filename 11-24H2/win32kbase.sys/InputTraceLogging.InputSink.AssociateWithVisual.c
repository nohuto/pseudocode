/*
 * XREFs of ?AssociateWithVisual@InputSink@InputTraceLogging@@SAXPEBUCompositionInputObject@@PEBX@Z
 * Callers:
 *     ?ReleaseCompositionInputObject@CInteractionMarshaler@DirectComposition@@IEAAXXZ
 *     ?SetInputSinkHelper@CInteractionMarshaler@DirectComposition@@QEAAJPEAXPEA_N@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3@Z
 */

void __fastcall InputTraceLogging::InputSink::AssociateWithVisual(
        const struct CompositionInputObject *a1,
        const void *a2,
        __int64 a3,
        __int64 a4)
{
  const void *v4; // [rsp+50h] [rbp+18h] BYREF
  const struct CompositionInputObject *v5; // [rsp+58h] [rbp+20h] BYREF

  if ( (unsigned int)dword_1402ACF00 > 5 && (qword_1402ACF10 & 4) != 0 && (qword_1402ACF18 & 4) == qword_1402ACF18 )
  {
    v4 = a2;
    v5 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      (__int64)&dword_1402ACF00,
      byte_14028FBA2,
      a3,
      a4,
      (__int64)&v5,
      (__int64)&v4);
  }
}
