/*
 * XREFs of ??$SettingsAppRemoved@PEAG@InputDialTelemetry@InputDial@@SAX$$QEAPEAG@Z @ 0x1801F9510
 * Callers:
 *     ?DoGenericAsyncWork@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@MEAAXXZ @ 0x1801FAFC0 (-DoGenericAsyncWork@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@ME.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001BA0 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x180002C28 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ?Provider@InputDialTelemetry@InputDial@@SAPEBU_tlgProvider_t@@XZ @ 0x1801FDEFC (-Provider@InputDialTelemetry@InputDial@@SAPEBU_tlgProvider_t@@XZ.c)
 */

char __fastcall InputDial::InputDialTelemetry::SettingsAppRemoved<unsigned short *>(const WCHAR **a1)
{
  const struct _tlgProvider_t *v2; // rax
  __int64 v3; // r9
  const WCHAR *v5; // [rsp+48h] [rbp+10h] BYREF

  v2 = InputDial::InputDialTelemetry::Provider();
  if ( *(_DWORD *)v2 > 5u )
  {
    LOBYTE(v2) = tlgKeywordOn((__int64)v2, 0x400000000000LL);
    if ( (_BYTE)v2 )
    {
      v5 = *a1;
      LOBYTE(v2) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
                     v3,
                     byte_1803578F1,
                     0LL,
                     v3,
                     &v5);
    }
  }
  return (char)v2;
}
