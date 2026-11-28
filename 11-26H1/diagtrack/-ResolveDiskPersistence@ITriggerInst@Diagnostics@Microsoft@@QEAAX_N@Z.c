/*
 * XREFs of ?ResolveDiskPersistence@ITriggerInst@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1802E782C
 * Callers:
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x1802F9B74 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x18000A604 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180132D70 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 */

void __fastcall Microsoft::Diagnostics::ITriggerInst::ResolveDiskPersistence(
        Microsoft::Diagnostics::ITriggerInst *this,
        char a2)
{
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // [rsp+30h] [rbp-38h] BYREF
  __int16 v6; // [rsp+38h] [rbp-30h]
  __int64 v7; // [rsp+40h] [rbp-28h] BYREF
  _QWORD v8[3]; // [rsp+50h] [rbp-18h] BYREF
  char v9; // [rsp+78h] [rbp+10h] BYREF

  if ( !a2 )
  {
    if ( (unsigned int)dword_1804793B8 > 5 )
    {
      if ( tlgKeywordOn((__int64)&dword_1804793B8, 1LL) )
      {
        v9 = 0;
        v6 = 2 * Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)this, &v7)[1];
        v5 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)this, v8);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<1>>(
          v5,
          (__int64)&unk_18041D1A6,
          v3,
          v4,
          &v5,
          (__int64)&v9);
      }
    }
    *((_BYTE *)this + 700) &= ~2u;
  }
}
