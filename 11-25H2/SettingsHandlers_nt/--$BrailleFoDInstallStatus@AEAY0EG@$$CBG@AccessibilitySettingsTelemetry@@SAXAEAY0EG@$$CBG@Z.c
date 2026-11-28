/*
 * XREFs of ??$BrailleFoDInstallStatus@AEAY0EG@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0EG@$$CBG@Z @ 0x1800F1CD0
 * Callers:
 *     _anonymous_namespace_::FodInstaller::Install @ 0x1800F28E4 (_anonymous_namespace_--FodInstaller--Install.c)
 *     _anonymous_namespace_::FodInstaller::InstallWithProgress @ 0x1800F2B18 (_anonymous_namespace_--FodInstaller--InstallWithProgress.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180001C14 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     _tlgKeywordOn @ 0x18004359C (_tlgKeywordOn.c)
 *     ?Provider@AccessibilitySettingsTraceLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18008C07C (-Provider@AccessibilitySettingsTraceLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

char __fastcall AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short const (&)[70]>(__int64 a1)
{
  const struct _tlgProvider_t *v1; // rax
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  const wchar_t *v7; // [rsp+48h] [rbp+10h] BYREF

  v6 = a1;
  v1 = AccessibilitySettingsTraceLogging::Provider(a1);
  if ( *(_DWORD *)v1 > 5u )
  {
    LOBYTE(v1) = tlgKeywordOn((__int64)v1, 0x400000000000LL);
    if ( (_BYTE)v1 )
    {
      v6 = 0x2000000LL;
      v7 = L"Failed to set registry 'FoDInstalled' to LcuPendingRestartRequired(9)";
      LOBYTE(v1) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
                     v2,
                     byte_1803C0723,
                     v3,
                     v4,
                     (const WCHAR **)&v7,
                     (__int64)&v6);
    }
  }
  return (char)v1;
}
