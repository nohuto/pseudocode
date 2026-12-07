/*
 * XREFs of LogMissingNotificationWindowData
 * Callers:
 *     ?GetNumOwnees@CWindowList@@UEAAIPEAUIDwmWindow@@@Z
 *     ?GetOwneeAtIndex@CWindowList@@UEAAPEAUIDwmWindow@@PEAU2@I@Z
 *     ?GetOwner@CWindowList@@UEAAPEAUIDwmWindow@@PEAU2@@Z
 *     ?GetText@CWindowList@@UEAAPEBGPEAUIDwmWindow@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_RAILV2HiddenOwnerRecovery@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

char __fastcall LogMissingNotificationWindowData(const unsigned __int16 *a1, __int64 a2)
{
  char result; // al
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF
  const unsigned __int16 *v9; // [rsp+58h] [rbp+20h] BYREF

  result = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_RAILV2HiddenOwnerRecovery>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_RAILV2HiddenOwnerRecovery>::GetImpl'::`2'::impl);
  if ( (unsigned int)dword_180130130 > 3 )
  {
    v8 = a2;
    v9 = a1;
    return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
             v5,
             byte_18011BCB2,
             v6,
             v7,
             &v9,
             (__int64)&v8);
  }
  return result;
}
