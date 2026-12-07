/*
 * XREFs of ??$LauncherClosed@AEAW4IMMERSIVELAUNCHERDISMISSMETHOD@@@CommonStartTelemetry@@SAXAEAW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z
 * Callers:
 *     ?OnStartHidden@XamlLauncherState@@QEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?Provider@LauncherTelemetryLogging@@SAPEBU_tlgProvider_t@@XZ
 */

int __fastcall CommonStartTelemetry::LauncherClosed<enum IMMERSIVELAUNCHERDISMISSMETHOD &>(int *a1)
{
  const struct _tlgProvider_t *v2; // rax
  __int64 v3; // r9
  __int64 v4; // rcx
  int v6; // [rsp+48h] [rbp+10h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  v2 = LauncherTelemetryLogging::Provider((__int64)a1);
  v4 = (__int64)v2;
  if ( *(_DWORD *)v2 > 4u )
  {
    LODWORD(v2) = 0;
    if ( (*(_QWORD *)(v4 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v4 + 24) & 0x400000000000LL) == *(_QWORD *)(v4 + 24) )
    {
      v6 = *a1;
      v7 = 0x2000000LL;
      LODWORD(v2) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                      v4,
                      byte_18086AC52,
                      0LL,
                      v3,
                      (__int64)&v6,
                      (__int64)&v7);
    }
  }
  return (int)v2;
}
