/*
 * XREFs of ??$IndexerCacheHit@_N@StatusBarModuleTelemetry@@SAX$$QEA_N@Z @ 0x18037A974
 * Callers:
 *     ?DisclaimerShouldBeVisible@CGetPropertiesWorkItem@@AEAA_NXZ @ 0x18037B7B0 (-DisclaimerShouldBeVisible@CGetPropertiesWorkItem@@AEAA_NXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180006A90 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180083AD0 (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

const struct _tlgProvider_t *__fastcall StatusBarModuleTelemetry::IndexerCacheHit<bool>(char *a1)
{
  const struct _tlgProvider_t *result; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  char v5; // [rsp+48h] [rbp+10h] BYREF

  result = FileExplorerLogging::Provider((__int64)a1);
  if ( *(_DWORD *)result > 5u )
  {
    v5 = *a1;
    return (const struct _tlgProvider_t *)_tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
                                            (int)result,
                                            (int)&unk_1806D8F36,
                                            v3,
                                            v4,
                                            (__int64)&v5);
  }
  return result;
}
