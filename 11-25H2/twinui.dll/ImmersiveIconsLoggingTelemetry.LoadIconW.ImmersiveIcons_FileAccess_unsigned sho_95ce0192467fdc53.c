/*
 * XREFs of ??$ImmersiveIcons_FileAccess@PEBGAEAY0N@$$CBGJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$QEAPEBGAEAY0N@$$CBG$$QEAJ@Z
 * Callers:
 *     ?GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@PEAVLoadIconW@ImmersiveIconsLoggingTelemetry@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?Provider@ImmersiveIconsLogging@@SAPEBU_tlgProvider_t@@XZ
 */

int __fastcall ImmersiveIconsLoggingTelemetry::LoadIconW::ImmersiveIcons_FileAccess<unsigned short const *,unsigned short const (&)[13],long>(
        __int64 a1,
        const WCHAR **a2,
        __int64 a3,
        int *a4)
{
  const struct _tlgProvider_t *v7; // rax
  __int64 v8; // r9
  int v9; // r8d
  const WCHAR *v10; // rdx
  const GUID *v11; // r8
  const WCHAR *v13; // [rsp+40h] [rbp-18h] BYREF
  const WCHAR *v14; // [rsp+60h] [rbp+8h] BYREF
  __int64 v15; // [rsp+70h] [rbp+18h] BYREF

  v15 = a3;
  v7 = ImmersiveIconsLogging::Provider(a1);
  if ( *(_DWORD *)v7 > 5u )
  {
    v9 = *a4;
    v10 = *a2;
    v14 = L"MRT-Fallback";
    LODWORD(v15) = v9;
    v11 = (const GUID *)(*(_QWORD *)(a1 + 272) + 8LL);
    v13 = v10;
    LODWORD(v7) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
                    (__int64)v7,
                    byte_1804793DB,
                    v11,
                    v8,
                    &v13,
                    &v14,
                    (__int64)&v15);
  }
  return (int)v7;
}
