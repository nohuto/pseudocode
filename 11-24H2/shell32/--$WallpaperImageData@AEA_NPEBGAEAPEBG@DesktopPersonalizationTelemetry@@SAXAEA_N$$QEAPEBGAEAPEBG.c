/*
 * XREFs of ??$WallpaperImageData@AEA_NPEBGAEAPEBG@DesktopPersonalizationTelemetry@@SAXAEA_N$$QEAPEBGAEAPEBG@Z @ 0x1804FAD20
 * Callers:
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804FF7F0 (-SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapSz@G@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapSz@G@@4@Z @ 0x1800089F0 (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapSz@G@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     _tlgKeywordOn @ 0x1800E4DA4 (_tlgKeywordOn.c)
 *     ?Provider@DesktopPersonalizationLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180234460 (-Provider@DesktopPersonalizationLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

char __fastcall DesktopPersonalizationTelemetry::WallpaperImageData<bool &,unsigned short const *,unsigned short const * &>(
        _BYTE *a1,
        __int64 *a2,
        __int64 *a3)
{
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rcx
  __int64 v11; // [rsp+40h] [rbp-18h] BYREF
  __int64 v12; // [rsp+48h] [rbp-10h] BYREF
  __int64 v13; // [rsp+78h] [rbp+20h] BYREF

  v6 = DesktopPersonalizationLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v6 > 5u )
  {
    LOBYTE(v6) = tlgKeywordOn((__int64)v6, 0x400000000000LL);
    if ( (_BYTE)v6 )
    {
      v9 = *a3;
      LOBYTE(v13) = *a1;
      v11 = v9;
      v12 = *a2;
      LOBYTE(v6) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
                     v8,
                     (int)&dword_1806C569A,
                     v7,
                     v8,
                     (__int64)&v13,
                     (const WCHAR **)&v12,
                     (const WCHAR **)&v11);
    }
  }
  return (char)v6;
}
