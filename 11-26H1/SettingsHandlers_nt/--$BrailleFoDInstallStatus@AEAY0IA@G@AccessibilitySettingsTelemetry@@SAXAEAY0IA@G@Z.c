/*
 * XREFs of ??$BrailleFoDInstallStatus@AEAY0IA@G@AccessibilitySettingsTelemetry@@SAXAEAY0IA@G@Z @ 0x180094208
 * Callers:
 *     ?ThreadProcWithProgress@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z @ 0x180095BC0 (-ThreadProcWithProgress@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001BA0 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180001C70 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     ?Provider@AccessibilitySettingsTraceLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1800412A4 (-Provider@AccessibilitySettingsTraceLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

char __fastcall AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short (&)[128]>(const WCHAR *a1)
{
  const struct _tlgProvider_t *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF
  const WCHAR *v8; // [rsp+50h] [rbp+18h] BYREF

  v2 = AccessibilitySettingsTraceLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v2 > 5u )
  {
    LOBYTE(v2) = tlgKeywordOn((__int64)v2, 0x400000000000LL);
    if ( (_BYTE)v2 )
    {
      v7 = 0x2000000LL;
      v8 = a1;
      LOBYTE(v2) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
                     v3,
                     byte_18034BF23,
                     v4,
                     v5,
                     &v8,
                     (__int64)&v7);
    }
  }
  return (char)v2;
}
