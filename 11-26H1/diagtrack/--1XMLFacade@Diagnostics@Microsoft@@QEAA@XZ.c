/*
 * XREFs of ??1XMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017F678
 * Callers:
 *     ?ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800E3BF4 (-ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV-$basic_string_view.c)
 *     ?ProcessScenariosFromFile@ScenarioXmlLoader@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUProcessManifestCallbacks@23@@Z @ 0x18017F3F0 (-ProcessScenariosFromFile@ScenarioXmlLoader@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU.c)
 *     ?ParseWatsonMetadataFromFile@WatsonMetadataXmlParser@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@1AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x1802A31B4 (-ParseWatsonMetadataFromFile@WatsonMetadataXmlParser@Diagnostics@Microsoft@@QEAAJV-$basic_string.c)
 *     _Microsoft::Diagnostics::XmlFileSignatureVerifier::ExtractCountersignature_::_1_::dtor$0 @ 0x18036DA8E (_Microsoft--Diagnostics--XmlFileSignatureVerifier--ExtractCountersignature_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::WatsonMetadataXmlParser::ParseWatsonMetadataFromFile_::_1_::dtor$0 @ 0x180383780 (_Microsoft--Diagnostics--WatsonMetadataXmlParser--ParseWatsonMetadataFromFile_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1801244D0 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180157DEC (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 */

void __fastcall Microsoft::Diagnostics::XMLFacade::~XMLFacade(
        Microsoft::Diagnostics::XMLFacade *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  if ( (unsigned int)dword_180479348 > 5 )
  {
    v5 = *((_QWORD *)this + 1);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      (__int64)&dword_180479348,
      byte_180425A79,
      a3,
      a4,
      (__int64)&v5);
  }
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)this + 7);
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)this + 6);
  std::wstring::_Tidy_deallocate((__int64)this + 16);
}
