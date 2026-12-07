/*
 * XREFs of ??$ImmersiveIcons_MrtContextInit@AEAPEBGAEAPEBGHAEBI@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAXAEAPEBG0$$QEAHAEBI@Z
 * Callers:
 *     ?InitResourceContextForAllThemes@ImmersiveIcons@@YAJAEBULoadIconParams@1@PEAUIResourceContext@@PEAVLoadIconW@ImmersiveIconsLoggingTelemetry@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ?Provider@ImmersiveIconsLogging@@SAPEBU_tlgProvider_t@@XZ
 */

int __fastcall ImmersiveIconsLoggingTelemetry::LoadIconW::ImmersiveIcons_MrtContextInit<unsigned short const * &,unsigned short const * &,int,unsigned int const &>(
        __int64 a1,
        const WCHAR **a2,
        const WCHAR **a3,
        unsigned int *a4,
        int *a5)
{
  const struct _tlgProvider_t *v9; // rax
  const WCHAR *v10; // r8
  __int64 v11; // r9
  int v12; // r11d
  const GUID *v13; // r8
  __int64 v15; // [rsp+40h] [rbp-28h] BYREF
  const WCHAR *v16; // [rsp+48h] [rbp-20h] BYREF
  const WCHAR *v17; // [rsp+50h] [rbp-18h] BYREF
  int v18; // [rsp+70h] [rbp+8h] BYREF

  v9 = ImmersiveIconsLogging::Provider(a1);
  if ( *(_DWORD *)v9 > 5u )
  {
    v10 = *a3;
    v11 = *a4;
    v17 = *a2;
    v12 = *a5;
    v16 = v10;
    v13 = (const GUID *)(*(_QWORD *)(a1 + 272) + 8LL);
    v18 = v12;
    LODWORD(v15) = v11;
    LODWORD(v9) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                    (__int64)v9,
                    byte_18047925A,
                    v13,
                    v11,
                    &v17,
                    &v16,
                    (__int64)&v15,
                    (__int64)&v18,
                    v15,
                    (__int64)v16,
                    (__int64)v17);
  }
  return (int)v9;
}
