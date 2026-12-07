/*
 * XREFs of ?Invoke@CActivationSubsMFA@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?getAADtoken@CActivationSubsMFA@DataModel@SystemSettings@@AEAAJPEAUHWND__@@@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 *     ?Provider@SettingsHandlersLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MFACheckInClipRenew@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _tlgKeywordOn
 */

__int64 __fastcall SystemSettings::DataModel::CActivationSubsMFA::Invoke(
        SystemSettings::DataModel::CActivationSubsMFA *this,
        HWND a2,
        __int64 a3)
{
  __int64 v5; // r8
  unsigned int AADtoken; // ebx
  __int64 v7; // rcx
  const struct _tlgProvider_t *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int v13; // [rsp+50h] [rbp+18h] BYREF
  __int64 v14; // [rsp+58h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MFACheckInClipRenew>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MFACheckInClipRenew>::GetImpl'::`2'::impl,
    1u,
    a3);
  AADtoken = SystemSettings::DataModel::CActivationSubsMFA::getAADtoken(this, a2, v5);
  v8 = SettingsHandlersLogging::Provider(v7);
  if ( *(_DWORD *)v8 > 5u && tlgKeywordOn((__int64)v8, 0x400000000000LL) )
  {
    v14 = 0x2000000LL;
    v13 = AADtoken;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v9,
      byte_18034C0F3,
      v10,
      v11,
      (__int64)&v13,
      (__int64)&v14);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(AADtoken);
  return AADtoken;
}
