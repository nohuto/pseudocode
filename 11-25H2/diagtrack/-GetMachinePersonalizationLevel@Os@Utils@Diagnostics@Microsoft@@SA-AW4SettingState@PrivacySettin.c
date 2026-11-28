/*
 * XREFs of ?GetMachinePersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA?AW4SettingState@PrivacySettings@CreativeFramework@@_N@Z @ 0x18030E438
 * Callers:
 *     ??0PrivacyEvents@Diagnostics@Microsoft@@QEAA@AEAVUserManager@12@@Z @ 0x18030DCA4 (--0PrivacyEvents@Diagnostics@Microsoft@@QEAA@AEAVUserManager@12@@Z.c)
 *     _Microsoft::Diagnostics::PrivacyEvents::PrivacyEvents_::_2_::_lambda_1_::operator() @ 0x18030DEBC (_Microsoft--Diagnostics--PrivacyEvents--PrivacyEvents_--_2_--_lambda_1_--operator().c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180004B30 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetMachinePersonalizationLevel(char a1)
{
  unsigned int v2; // ebx
  __int64 v3; // r8
  __int64 v4; // r9
  char v6; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v7; // [rsp+48h] [rbp+10h] BYREF
  unsigned int v8; // [rsp+50h] [rbp+18h] BYREF

  v6 = a1;
  v2 = 0;
  v7 = 0;
  if ( !a1 && (int)CPSSPeekBoolSetting(0LL, 0LL, L"TailoredExperiencesWithDiagnosticDataEnabled", &v7) < 0 )
    v7 = 0;
  if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 131328LL) )
  {
    v6 = a1;
    v8 = v7;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
      v7,
      (__int64)&unk_18040F32C,
      v3,
      v4,
      (__int64)&v8,
      (__int64)&v6);
  }
  LOBYTE(v2) = v7 != 0;
  return v2;
}
