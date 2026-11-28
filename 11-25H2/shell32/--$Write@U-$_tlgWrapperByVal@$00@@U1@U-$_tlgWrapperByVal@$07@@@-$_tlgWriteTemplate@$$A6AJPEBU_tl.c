/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$00@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800047C4
 * Callers:
 *     ??$CanToggleClassicMenus_ControlPanelState@AEB_NAEB_N@Shell32MenuBarTelemetry@@SAXAEB_N0@Z @ 0x18029F80C (--$CanToggleClassicMenus_ControlPanelState@AEB_NAEB_N@Shell32MenuBarTelemetry@@SAXAEB_N0@Z.c)
 *     ??$SpotlightDisabledByPolicy@AEA_NK@DesktopWallpaperTelemetry@@SAXAEA_N$$QEAK@Z @ 0x180508380 (--$SpotlightDisabledByPolicy@AEA_NK@DesktopWallpaperTelemetry@@SAXAEA_N$$QEAK@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18008FD4C (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
        int a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  _QWORD v8[10]; // [rsp+30h] [rbp-68h] BYREF

  v8[8] = a7;
  v8[6] = a6;
  v8[4] = a5;
  v8[9] = 8LL;
  v8[7] = 1LL;
  v8[5] = 1LL;
  return tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, 0, 0, 5u, (PEVENT_DATA_DESCRIPTOR)v8);
}
