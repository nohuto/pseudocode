/*
 * XREFs of ??$NLAGroupPolicy@AEAHAEAH@GetNLAStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAXAEAH0@Z
 * Callers:
 *     ?GetValue@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@MEAA_NXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3@Z
 *     ?Provider@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAPEBU_tlgProvider_t@@XZ
 */

int __fastcall SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetNLAStatusActivity::NLAGroupPolicy<int &,int &>(
        _DWORD *a1,
        _DWORD *a2)
{
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  bool v8; // [rsp+50h] [rbp+18h] BYREF
  bool v9; // [rsp+58h] [rbp+20h] BYREF

  v4 = SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::Provider((__int64)a1);
  if ( *(_DWORD *)v4 > 5u )
  {
    v8 = *a2 != 0;
    v9 = *a1 != 0;
    LODWORD(v4) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
                    (__int64)v4,
                    byte_1803CBEA3,
                    v5,
                    v6,
                    (__int64)&v9,
                    (__int64)&v8);
  }
  return (int)v4;
}
