/*
 * XREFs of ??$SetWallpaperHelperResult@AEAJ@s_SetWallpaperToInternalFile@DesktopWallpaperTelemetry@@QEAAXAEAJ@Z @ 0x1804F1E0C
 * Callers:
 *     ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ @ 0x1804FA09C (-s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180004C80 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?Provider@DesktopWallpaperProvider@@SAPEBU_tlgProvider_t@@XZ @ 0x1800E34BC (-Provider@DesktopWallpaperProvider@@SAPEBU_tlgProvider_t@@XZ.c)
 */

const struct _tlgProvider_t *__fastcall DesktopWallpaperTelemetry::s_SetWallpaperToInternalFile::SetWallpaperHelperResult<long &>(
        __int64 a1,
        int *a2)
{
  const struct _tlgProvider_t *result; // rax
  __int64 v5; // r9
  int v6; // r8d
  int v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  result = DesktopWallpaperProvider::Provider(a1);
  if ( *(_DWORD *)result > 5u )
  {
    v6 = *(_QWORD *)(a1 + 272) + 8;
    v7 = *a2;
    v8 = 0x1000000LL;
    return (const struct _tlgProvider_t *)_tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                                            (int)result,
                                            (int)&unk_1806C53C7,
                                            v6,
                                            v5,
                                            (__int64)&v7,
                                            (__int64)&v8);
  }
  return result;
}
