/*
 * XREFs of ??$WallpaperTranscodeCacheDecision@_N_NAEAY0BE@$$CBG@DesktopWallpaperTelemetry@@SAX$$QEA_N0AEAY0BE@$$CBG@Z @ 0x1804FF708
 * Callers:
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z @ 0x180165C0C (-_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3AEBU?$_tlgWrapSz@G@@@Z @ 0x1800082B8 (--$Write@U-$_tlgWrapperByVal@$00@@U1@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ?Provider@DesktopWallpaperProvider@@SAPEBU_tlgProvider_t@@XZ @ 0x1800E16E4 (-Provider@DesktopWallpaperProvider@@SAPEBU_tlgProvider_t@@XZ.c)
 */

const struct _tlgProvider_t *__fastcall DesktopWallpaperTelemetry::WallpaperTranscodeCacheDecision<bool,bool,unsigned short const (&)[20]>(
        _BYTE *a1,
        char *a2,
        __int64 a3)
{
  const struct _tlgProvider_t *result; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  char v8; // dl
  __int64 v9; // [rsp+40h] [rbp-18h] BYREF
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  v10 = a3;
  result = DesktopWallpaperProvider::Provider((__int64)a1);
  if ( *(_DWORD *)result > 4u )
  {
    v8 = *a2;
    v9 = (__int64)L"SharedCache_Discard";
    LOBYTE(v11) = *a1;
    LOBYTE(v10) = v8;
    return (const struct _tlgProvider_t *)_tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>>(
                                            (int)result,
                                            (int)&unk_1806DE4A5,
                                            v6,
                                            v7,
                                            (__int64)&v11,
                                            (__int64)&v10,
                                            (const WCHAR **)&v9);
  }
  return result;
}
