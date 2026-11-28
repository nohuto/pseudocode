/*
 * XREFs of ?_IsComposableSession@CServiceModule@@MEAA_NK@Z @ 0x1800292A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000149C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgKeywordOn @ 0x18000EFD0 (_tlgKeywordOn.c)
 *     IsWinStationGetSpecialSessionFlagsPresent @ 0x180018994 (IsWinStationGetSpecialSessionFlagsPresent.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UtilitySessionLsmIntegration@@@details@wil@@QEAA_NXZ @ 0x18002C52C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_UtilitySessionLsmIntegration@@@de.c)
 */

bool __fastcall CServiceModule::_IsComposableSession(CServiceModule *this, unsigned int a2)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  bool result; // al
  int v7; // [rsp+50h] [rbp+18h] BYREF
  unsigned int v8; // [rsp+58h] [rbp+20h] BYREF

  if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
  {
    v8 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v3,
      byte_180043649,
      v4,
      v5,
      (__int64)&v8);
  }
  result = (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_UtilitySessionLsmIntegration>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_UtilitySessionLsmIntegration>::GetImpl'::`2'::impl)
        && IsWinStationGetSpecialSessionFlagsPresent()
        && (v7 = 0, (unsigned __int8)WinStationGetSpecialSessionFlags(a2, &v7))
        && (v7 & 0x80) != 0;
  return result;
}
