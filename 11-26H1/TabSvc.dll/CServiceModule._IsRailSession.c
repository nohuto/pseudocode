/*
 * XREFs of ?_IsRailSession@CServiceModule@@MEAA_NK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     _tlgKeywordOn
 *     IsWinStationQueryInformationWPresent
 */

bool __fastcall CServiceModule::_IsRailSession(CServiceModule *this, unsigned int a2)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  const char *v7; // r9
  __int64 v8; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v10; // [rsp+48h] [rbp+10h] BYREF
  int v11; // [rsp+50h] [rbp+18h] BYREF

  if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
  {
    v10 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v3,
      byte_180041AD4,
      v4,
      v5,
      (__int64)&v10);
  }
  if ( WTSGetActiveConsoleSessionId() == a2 || !IsWinStationQueryInformationWPresent() )
  {
    return 0;
  }
  v10 = 0;
  v11 = 0;
  LODWORD(v8) = 4;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
  {
    if ( (unsigned __int8)WinStationQueryInformationW(0LL, a2, 39LL, (__int64)&v10, v8, (__int64)&v11) )
    {
      return v10 == 5;
    }
    return 0;
  }
  if ( (unsigned __int8)WinStationQueryInformationW(0LL, a2, 39LL, (__int64)&v10, v8, (__int64)&v11) )
  {
    return v10 == 5;
  }
  return (unsigned int)wil::details::in1diag3::Return_GetLastError(
                         retaddr,
                         (void *)0xE39,
                         (__int64)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
                         v7) != 0;
}
