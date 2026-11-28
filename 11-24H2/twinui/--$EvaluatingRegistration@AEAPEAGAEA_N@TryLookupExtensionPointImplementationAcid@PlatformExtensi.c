/*
 * XREFs of ??$EvaluatingRegistration@AEAPEAGAEA_N@TryLookupExtensionPointImplementationAcid@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@SAXAEAPEAGAEA_N@Z @ 0x1801A3B44
 * Callers:
 *     ??R_lambda_4f9cb091d726181fa859ce89134efc24_@@QEBA@PEBVExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@_NPEA_N@Z @ 0x1801A41EC (--R_lambda_4f9cb091d726181fa859ce89134efc24_@@QEBA@PEBVExtensionRegistration@Details@PlatformExt.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180003624 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     ?Provider@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@SAPEBU_tlgProvider_t@@XZ @ 0x1801A59CC (-Provider@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@SAPEBU_tlgPro.c)
 */

const struct _tlgProvider_t *__fastcall Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionPointImplementationAcid::EvaluatingRegistration<unsigned short * &,bool &>(
        const WCHAR **a1,
        char *a2)
{
  const struct _tlgProvider_t *result; // rax
  __int64 v5; // r9
  char v6; // dl
  char v7; // [rsp+50h] [rbp+18h] BYREF
  const WCHAR *v8; // [rsp+58h] [rbp+20h] BYREF

  result = Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::Provider();
  if ( *(_DWORD *)result > 5u )
  {
    v6 = *a2;
    v8 = *a1;
    v7 = v6;
    return (const struct _tlgProvider_t *)_tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>>(
                                            (__int64)result,
                                            (__int64)&unk_180465EAA,
                                            0LL,
                                            v5,
                                            &v8,
                                            (__int64)&v7);
  }
  return result;
}
