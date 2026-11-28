/*
 * XREFs of ??$BrailleFoDInstallStatus@AEAY0DG@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0DG@$$CBG@Z @ 0x18002632C
 * Callers:
 *     ?ReadInstallationState@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x1800418A8 (-ReadInstallationState@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 *     _anonymous_namespace_::FodInstaller::Install @ 0x180094E68 (_anonymous_namespace_--FodInstaller--Install.c)
 *     _anonymous_namespace_::FodInstaller::InstallWithProgress @ 0x180095064 (_anonymous_namespace_--FodInstaller--InstallWithProgress.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001BA0 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180001C70 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     ?Provider@AccessibilitySettingsTraceLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1800412A4 (-Provider@AccessibilitySettingsTraceLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

char __fastcall AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short const (&)[54]>(__int64 a1)
{
  const struct _tlgProvider_t *v1; // rax
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  const wchar_t *v7; // [rsp+48h] [rbp+10h] BYREF

  v6 = a1;
  v1 = AccessibilitySettingsTraceLogging::Provider();
  if ( *(_DWORD *)v1 > 5u )
  {
    LOBYTE(v1) = tlgKeywordOn((__int64)v1, 0x400000000000LL);
    if ( (_BYTE)v1 )
    {
      v6 = 0x2000000LL;
      v7 = L"Braille FoD is installed, system restart is required.";
      LOBYTE(v1) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
                     v2,
                     byte_18034B513,
                     v3,
                     v4,
                     (const WCHAR **)&v7,
                     (__int64)&v6);
    }
  }
  return (char)v1;
}
