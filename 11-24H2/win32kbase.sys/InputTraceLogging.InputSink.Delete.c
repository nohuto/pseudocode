/*
 * XREFs of ?Delete@InputSink@InputTraceLogging@@SAXPEBUCompositionInputObject@@@Z
 * Callers:
 *     ?Delete@CInputSink@@UEAAJPEAU_WIN32_DELETEMETHOD_PARAMETERS@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z
 */

void __fastcall InputTraceLogging::InputSink::Delete(
        const struct CompositionInputObject *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  const struct CompositionInputObject *v4; // [rsp+48h] [rbp+10h] BYREF

  if ( (unsigned int)dword_1402ACF00 > 5 && (qword_1402ACF10 & 4) != 0 && (qword_1402ACF18 & 4) == qword_1402ACF18 )
  {
    v4 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      (__int64)&dword_1402ACF00,
      byte_14028FC54,
      a3,
      a4,
      (__int64)&v4);
  }
}
