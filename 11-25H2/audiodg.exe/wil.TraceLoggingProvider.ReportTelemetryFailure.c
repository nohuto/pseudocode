/*
 * XREFs of ?ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z
 * Callers:
 *     ?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z
 *     _tlgKeywordOn
 */

void __fastcall wil::TraceLoggingProvider::ReportTelemetryFailure(
        wil::TraceLoggingProvider *this,
        const struct wil::FailureInfo *a2,
        __int64 a3)
{
  _DWORD *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // [rsp+A0h] [rbp-9h] BYREF
  int v8; // [rsp+A4h] [rbp-5h] BYREF
  int v9; // [rsp+A8h] [rbp-1h] BYREF
  void *v10; // [rsp+B0h] [rbp+7h] BYREF
  const unsigned __int16 *v11; // [rsp+B8h] [rbp+Fh] BYREF
  void *v12; // [rsp+C0h] [rbp+17h] BYREF
  const unsigned __int16 *v13; // [rsp+C8h] [rbp+1Fh] BYREF
  const unsigned __int16 *v14; // [rsp+D0h] [rbp+27h] BYREF
  void *v15; // [rsp+D8h] [rbp+2Fh] BYREF
  const unsigned __int16 *v16; // [rsp+E0h] [rbp+37h] BYREF
  const unsigned __int16 *v17; // [rsp+E8h] [rbp+3Fh] BYREF
  __int64 v18; // [rsp+F0h] [rbp+47h] BYREF
  __int64 v19; // [rsp+F8h] [rbp+4Fh] BYREF
  int v20; // [rsp+110h] [rbp+67h] BYREF
  int v21; // [rsp+120h] [rbp+77h] BYREF
  int v22; // [rsp+128h] [rbp+7Fh] BYREF

  v3 = (_DWORD *)*((_QWORD *)this + 1);
  if ( *v3 > 2u )
  {
    if ( tlgKeywordOn((__int64)v3, 0x200000000000LL, a3, a2) )
    {
      v10 = *(void **)(v6 + 120);
      v11 = *(const unsigned __int16 **)(v6 + 112);
      v20 = *(_DWORD *)(v6 + 104);
      v12 = *(void **)(v6 + 96);
      v13 = *(const unsigned __int16 **)(v6 + 88);
      v21 = *(_DWORD *)(v6 + 80);
      v14 = *(const unsigned __int16 **)(v6 + 72);
      v22 = *(_DWORD *)(v6 + 32);
      v15 = *(void **)(v6 + 24);
      v7 = *(_DWORD *)v6;
      v16 = *(const unsigned __int16 **)(v6 + 128);
      v8 = *(_DWORD *)(v6 + 64);
      v17 = *(const unsigned __int16 **)(v6 + 56);
      v9 = *(_DWORD *)(v6 + 8);
      v18 = 0x1000000LL;
      v19 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        v4,
        byte_1400AFA06,
        v5,
        v6,
        (__int64)&v19,
        (__int64)&v18,
        (__int64)&v9,
        &v17,
        (__int64)&v8,
        &v16,
        (__int64)&v7,
        &v15,
        (__int64)&v22,
        &v14,
        (__int64)&v21,
        &v13,
        &v12,
        (__int64)&v20,
        &v11,
        &v10);
    }
  }
}
