/*
 * XREFs of ??$ImmersiveIcons_MrtContextInit@AEBQEBGAEBQEBGHAEBI@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAXAEBQEBG0$$QEAHAEBI@Z
 * Callers:
 *     ?InitResourceContextForLightTheme@ImmersiveIcons@@YAJAEBULoadIconParams@1@PEAUIResourceContext@@PEAVLoadIconW@ImmersiveIconsLoggingTelemetry@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ?Provider@ImmersiveIconsLogging@@SAPEBU_tlgProvider_t@@XZ
 */

int __fastcall ImmersiveIconsLoggingTelemetry::LoadIconW::ImmersiveIcons_MrtContextInit<unsigned short const * const &,unsigned short const * const &,int,unsigned int const &>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        int *a5)
{
  const struct _tlgProvider_t *v7; // rax
  __int64 v8; // r9
  int v9; // r8d
  const GUID *v10; // r8
  const WCHAR *v12[3]; // [rsp+40h] [rbp-18h] BYREF
  const WCHAR *v13; // [rsp+60h] [rbp+8h] BYREF
  __int64 v14; // [rsp+68h] [rbp+10h] BYREF
  __int64 v15; // [rsp+70h] [rbp+18h] BYREF

  v15 = a3;
  v14 = a2;
  v7 = ImmersiveIconsLogging::Provider(a1);
  if ( *(_DWORD *)v7 > 5u )
  {
    v12[0] = L"lightunplated";
    v9 = *a5;
    LODWORD(v14) = *a4;
    LODWORD(v15) = v9;
    v10 = (const GUID *)(*(_QWORD *)(a1 + 272) + 8LL);
    v13 = L"light";
    LODWORD(v7) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                    (__int64)v7,
                    byte_18047941A,
                    v10,
                    v8,
                    v12,
                    &v13,
                    (__int64)&v14,
                    (__int64)&v15,
                    (__int64)L"lightunplated",
                    (__int64)v12[1],
                    (__int64)v12[2]);
  }
  return (int)v7;
}
