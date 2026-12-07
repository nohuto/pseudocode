/*
 * XREFs of ?Invoke@CActivationGetHelpActivate@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ
 *     ?LaunchStoreAppAsync@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEBG@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 *     ?Provider@SettingsHandlersLogging@@SAPEBU_tlgProvider_t@@XZ
 *     _tlgKeywordOn
 */

__int64 __fastcall SystemSettings::DataModel::CActivationGetHelpActivate::Invoke(
        SystemSettings::DataModel::CActivationGetHelpActivate *this,
        HWND a2)
{
  SystemSettings::DataModel::CActivationStateSingleton *v2; // rcx
  int v3; // eax
  __int64 v4; // rcx
  unsigned int v5; // ebx
  const struct _tlgProvider_t *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int v11; // [rsp+50h] [rbp+18h] BYREF
  __int64 v12; // [rsp+58h] [rbp+20h] BYREF

  SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  v3 = SystemSettings::DataModel::CActivationStateSingleton::LaunchStoreAppAsync(
         v2,
         L"ms-contact-support://settings/SettingsPageActivate");
  v5 = v3;
  if ( v3 < 0 )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v3);
  }
  v6 = SettingsHandlersLogging::Provider(v4);
  if ( *(_DWORD *)v6 > 5u && tlgKeywordOn((__int64)v6, 0x400000000000LL) )
  {
    v12 = 0x2000000LL;
    v11 = v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v7,
      byte_1803C121F,
      v8,
      v9,
      (__int64)&v11,
      (__int64)&v12);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  return v5;
}
