/*
 * XREFs of LogTabSvcFallbackTelemetry @ 0x1800347F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@3@Z @ 0x180002638 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     _tlgKeywordOn @ 0x18000E830 (_tlgKeywordOn.c)
 */

void LogTabSvcFallbackTelemetry()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  __int64 v2; // r9
  const unsigned __int16 *v3; // [rsp+40h] [rbp-18h] BYREF
  int v4; // [rsp+70h] [rbp+18h] BYREF
  int v5; // [rsp+78h] [rbp+20h] BYREF

  if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
  {
    v4 = *(_DWORD *)(v1 + 64);
    v3 = *(const unsigned __int16 **)(v1 + 56);
    v5 = *(_DWORD *)(v1 + 8);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      v0,
      byte_180042B33,
      v1,
      v2,
      (__int64)&v5,
      &v3,
      (__int64)&v4);
  }
}
