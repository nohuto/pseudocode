/*
 * XREFs of ?WallpaperUpdatedViaSetWallpaper_@DesktopPersonalizationTelemetry@@QEAAXPEBG@Z @ 0x1805103F0
 * Callers:
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x18050ED80 (-SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1800E3440 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x180125A9C (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_G_ea_180125A9C.c)
 *     ?Provider@DesktopPersonalizationLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180230E20 (-Provider@DesktopPersonalizationLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

void __fastcall DesktopPersonalizationTelemetry::WallpaperUpdatedViaSetWallpaper_(
        const WCHAR *this,
        const unsigned __int16 *a2)
{
  const struct _tlgProvider_t *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // r9
  const WCHAR *v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = this;
  v3 = DesktopPersonalizationLogging::Provider((__int64)this);
  if ( *(_DWORD *)v3 > 5u )
  {
    if ( tlgKeywordOn((__int64)v3, 0x400000000000LL) )
    {
      v6 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
        v4,
        byte_1806DEDED,
        0LL,
        v5,
        &v6);
    }
  }
}
