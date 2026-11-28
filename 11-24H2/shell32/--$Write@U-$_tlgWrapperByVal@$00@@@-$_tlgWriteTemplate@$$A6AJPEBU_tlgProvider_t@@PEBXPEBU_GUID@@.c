/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180007340
 * Callers:
 *     ??$CreatedDevice@AEA_N@DesktopWallpaperTelemetry@@SAXAEA_N@Z @ 0x180230FE8 (--$CreatedDevice@AEA_N@DesktopWallpaperTelemetry@@SAXAEA_N@Z.c)
 *     ??$IndexerCacheHit@_N@StatusBarModuleTelemetry@@SAX$$QEA_N@Z @ 0x1803733C4 (--$IndexerCacheHit@_N@StatusBarModuleTelemetry@@SAX$$QEA_N@Z.c)
 *     ??$FolderOptionsInvoked@_N@FolderOptionsTelemetry@@SAX$$QEA_N@Z @ 0x1804C4520 (--$FolderOptionsInvoked@_N@FolderOptionsTelemetry@@SAX$$QEA_N@Z.c)
 *     ??$ShowBanners@AEA_N@FileExplorerTelemetry@@SAXAEA_N@Z @ 0x18059D00C (--$ShowBanners@AEA_N@FileExplorerTelemetry@@SAXAEA_N@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x1800B7EE4 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
        int a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  _BYTE v6[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v7; // [rsp+50h] [rbp-28h]
  int v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+5Ch] [rbp-1Ch]

  v9 = 0;
  v7 = a5;
  v8 = 1;
  return tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, 0, 0, 3u, (PEVENT_DATA_DESCRIPTOR)v6);
}
