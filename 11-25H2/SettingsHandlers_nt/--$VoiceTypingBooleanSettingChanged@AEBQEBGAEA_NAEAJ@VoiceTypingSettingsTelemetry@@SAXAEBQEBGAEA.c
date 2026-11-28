/*
 * XREFs of ??$VoiceTypingBooleanSettingChanged@AEBQEBGAEA_NAEAJ@VoiceTypingSettingsTelemetry@@SAXAEBQEBGAEA_NAEAJ@Z @ 0x180126958
 * Callers:
 *     ?SetValue@CVoiceTypingBooleanSetting@Speech@SystemSettings@@MEAAJ_N@Z @ 0x18012CAD0 (-SetValue@CVoiceTypingBooleanSetting@Speech@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180002B4C (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@.c)
 *     _tlgKeywordOn @ 0x18004359C (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VVoiceTypingSettingsTraceLogging@@@details@wil@@QEAAPEAVVoiceTypingSettingsTraceLogging@@P6AXXZ@Z @ 0x18012E24C (-get@-$static_lazy@VVoiceTypingSettingsTraceLogging@@@details@wil@@QEAAPEAVVoiceTypingSettingsTr.c)
 */

char __fastcall VoiceTypingSettingsTelemetry::VoiceTypingBooleanSettingChanged<unsigned short const * const &,bool &,long &>(
        const WCHAR **a1,
        char *a2,
        int *a3)
{
  __int64 v6; // rax
  _DWORD *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  int v12; // [rsp+40h] [rbp-28h] BYREF
  __int64 v13; // [rsp+48h] [rbp-20h] BYREF
  const WCHAR *v14; // [rsp+50h] [rbp-18h] BYREF
  char v15; // [rsp+88h] [rbp+20h] BYREF

  v6 = wil::details::static_lazy<VoiceTypingSettingsTraceLogging>::get(
         a1,
         _lambda_5134df593683881c25583a00dc9667d5_::_lambda_invoker_cdecl_);
  v7 = *(_DWORD **)(v6 + 8);
  if ( *v7 > 5u )
  {
    LOBYTE(v6) = tlgKeywordOn((__int64)v7, 0x200000000000LL);
    if ( (_BYTE)v6 )
    {
      v12 = *a3;
      v15 = *a2;
      v14 = *a1;
      v13 = 0x1000000LL;
      LOBYTE(v6) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                     v8,
                     byte_1803C19EC,
                     v9,
                     v10,
                     &v14,
                     (__int64)&v15,
                     (__int64)&v12,
                     (__int64)&v13);
    }
  }
  return v6;
}
