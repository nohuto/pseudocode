/*
 * XREFs of ??$ImmersiveIcons_BitmapCreation@PEBG_NAEAJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$QEAPEBG$$QEA_NAEAJ@Z @ 0x180376A7C
 * Callers:
 *     ?_LoadImmersiveIcon@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAPEAUHBITMAP__@@PEAUIconData2@1@PEAVLoadIconW@ImmersiveIconsLoggingTelemetry@@@Z @ 0x18037A688 (-_LoadImmersiveIcon@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAPEAUHBITMAP__@@PEAUIconData2@.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180008890 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate.c)
 *     ?Provider@ImmersiveIconsLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180379E4C (-Provider@ImmersiveIconsLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

const struct _tlgProvider_t *__fastcall ImmersiveIconsLoggingTelemetry::LoadIconW::ImmersiveIcons_BitmapCreation<unsigned short const *,bool,long &>(
        __int64 a1,
        const WCHAR **a2,
        char *a3,
        unsigned int *a4)
{
  const struct _tlgProvider_t *result; // rax
  const WCHAR *v9; // rdx
  __int64 v10; // r9
  __int64 v11; // r8
  int v12; // [rsp+40h] [rbp-18h] BYREF
  const WCHAR *v13; // [rsp+48h] [rbp-10h] BYREF
  char v14; // [rsp+60h] [rbp+8h] BYREF

  result = ImmersiveIconsLogging::Provider();
  if ( *(_DWORD *)result > 5u )
  {
    v9 = *a2;
    v10 = *a4;
    v14 = *a3;
    v11 = *(_QWORD *)(a1 + 272) + 8LL;
    v13 = v9;
    v12 = v10;
    return (const struct _tlgProvider_t *)_tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
                                            (__int64)result,
                                            (__int64)&unk_1804793D2,
                                            v11,
                                            v10,
                                            &v13,
                                            (__int64)&v14,
                                            (__int64)&v12);
  }
  return result;
}
