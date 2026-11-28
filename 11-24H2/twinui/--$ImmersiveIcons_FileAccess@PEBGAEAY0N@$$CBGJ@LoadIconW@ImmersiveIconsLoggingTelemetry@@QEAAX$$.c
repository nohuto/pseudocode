/*
 * XREFs of ??$ImmersiveIcons_FileAccess@PEBGAEAY0N@$$CBGJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$QEAPEBGAEAY0N@$$CBG$$QEAJ@Z @ 0x180376D64
 * Callers:
 *     ?GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@PEAVLoadIconW@ImmersiveIconsLoggingTelemetry@@@Z @ 0x18037848C (-GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@PEAVLoadIconW@Immersive.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000868C (--$Write@U-$_tlgWrapSz@G@@U1@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ?Provider@ImmersiveIconsLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180379E4C (-Provider@ImmersiveIconsLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

const struct _tlgProvider_t *__fastcall ImmersiveIconsLoggingTelemetry::LoadIconW::ImmersiveIcons_FileAccess<unsigned short const *,unsigned short const (&)[13],long>(
        __int64 a1,
        const WCHAR **a2,
        __int64 a3,
        int *a4)
{
  const struct _tlgProvider_t *result; // rax
  __int64 v8; // r9
  int v9; // r8d
  const WCHAR *v10; // rdx
  __int64 v11; // r8
  const WCHAR *v12; // [rsp+40h] [rbp-18h] BYREF
  const wchar_t *v13; // [rsp+60h] [rbp+8h] BYREF
  __int64 v14; // [rsp+70h] [rbp+18h] BYREF

  v14 = a3;
  result = ImmersiveIconsLogging::Provider();
  if ( *(_DWORD *)result > 5u )
  {
    v9 = *a4;
    v10 = *a2;
    v13 = L"MRT-Fallback";
    LODWORD(v14) = v9;
    v11 = *(_QWORD *)(a1 + 272) + 8LL;
    v12 = v10;
    return (const struct _tlgProvider_t *)_tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
                                            (__int64)result,
                                            (__int64)&unk_18047921B,
                                            v11,
                                            v8,
                                            &v12,
                                            (const WCHAR **)&v13,
                                            (__int64)&v14);
  }
  return result;
}
