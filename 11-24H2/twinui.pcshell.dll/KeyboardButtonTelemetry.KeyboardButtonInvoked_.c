/*
 * XREFs of ?KeyboardButtonInvoked_@KeyboardButtonTelemetry@@QEBAX_N00@Z
 * Callers:
 *     ?ToggleTabTip@KeyboardHosting@@YAJXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@U1@U1@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3333AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?Provider@TaskbarLogging@@SAPEBU_tlgProvider_t@@XZ
 *     _tlgKeywordOn
 */

void __fastcall KeyboardButtonTelemetry::KeyboardButtonInvoked_(
        KeyboardButtonTelemetry *this,
        char a2,
        char a3,
        char a4)
{
  const struct _tlgProvider_t *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  char v11; // [rsp+50h] [rbp-10h] BYREF
  char v12; // [rsp+51h] [rbp-Fh] BYREF
  char v13; // [rsp+52h] [rbp-Eh] BYREF
  _BYTE v14[5]; // [rsp+53h] [rbp-Dh] BYREF
  __int64 v15; // [rsp+58h] [rbp-8h] BYREF
  KeyboardButtonTelemetry *v16; // [rsp+70h] [rbp+10h] BYREF

  v16 = this;
  v7 = TaskbarLogging::Provider((__int64)this);
  if ( *(_DWORD *)v7 > 5u )
  {
    if ( tlgKeywordOn((__int64)v7, 0x400000000000LL) )
    {
      v15 = 50331648LL;
      LOBYTE(v16) = a2;
      v11 = 1;
      v12 = a4;
      v13 = a3;
      v14[0] = 0;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
        v8,
        byte_1808736CF,
        v9,
        v10,
        (__int64)v14,
        (__int64)&v13,
        (__int64)&v12,
        (__int64)&v11,
        (__int64)&v16,
        (__int64)&v15);
    }
  }
}
