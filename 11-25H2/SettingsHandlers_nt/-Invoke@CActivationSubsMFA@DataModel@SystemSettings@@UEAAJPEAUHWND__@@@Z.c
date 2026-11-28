/*
 * XREFs of ?Invoke@CActivationSubsMFA@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800FEE00
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180001DD4 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     _tlgKeywordOn @ 0x18004359C (_tlgKeywordOn.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800554F0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Provider@SettingsHandlersLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18010007C (-Provider@SettingsHandlersLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?getAADtoken@CActivationSubsMFA@DataModel@SystemSettings@@AEAAJPEAUHWND__@@@Z @ 0x18010135C (-getAADtoken@CActivationSubsMFA@DataModel@SystemSettings@@AEAAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationSubsMFA::Invoke(
        SystemSettings::DataModel::CActivationSubsMFA *this,
        HWND a2)
{
  unsigned int AADtoken; // ebx
  const struct _tlgProvider_t *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned int v8; // [rsp+50h] [rbp+18h] BYREF
  __int64 v9; // [rsp+58h] [rbp+20h] BYREF

  AADtoken = SystemSettings::DataModel::CActivationSubsMFA::getAADtoken(this, a2);
  v3 = SettingsHandlersLogging::Provider();
  if ( *(_DWORD *)v3 > 5u && tlgKeywordOn((__int64)v3, 0x400000000000LL) )
  {
    v9 = 0x2000000LL;
    v8 = AADtoken;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v4,
      byte_1803C11DF,
      v5,
      v6,
      (__int64)&v8,
      (__int64)&v9);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(AADtoken);
  return AADtoken;
}
