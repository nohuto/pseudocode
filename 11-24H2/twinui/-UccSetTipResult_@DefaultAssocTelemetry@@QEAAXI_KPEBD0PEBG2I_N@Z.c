/*
 * XREFs of ?UccSetTipResult_@DefaultAssocTelemetry@@QEAAXI_KPEBD0PEBG2I_N@Z @ 0x18036E658
 * Callers:
 *     ?on_result@_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@QEAAXAEBUTipReportingInfo@@@Z @ 0x18036F5A4 (-on_result@_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@QEAAXAEBUTipReportingInfo@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@D@@U1@U?$_tlgWrapSz@G@@U4@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@D@@3AEBU?$_tlgWrapSz@G@@644@Z @ 0x1800082F0 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U1@U-$_tlgWrapSz@D@@U1@U-$_tlgWrapSz@.c)
 *     _tlgKeywordOn @ 0x18004110C (_tlgKeywordOn.c)
 *     ?Provider@DefaultAssocLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180369CC8 (-Provider@DefaultAssocLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

void __fastcall DefaultAssocTelemetry::UccSetTipResult_(
        DefaultAssocTelemetry *this,
        int a2,
        __int64 a3,
        const char *a4,
        unsigned __int64 a5,
        const unsigned __int16 *a6,
        const unsigned __int16 *a7,
        unsigned int a8,
        bool a9)
{
  const struct _tlgProvider_t *v12; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r10
  unsigned int v16; // [rsp+78h] [rbp-11h] BYREF
  int v17; // [rsp+7Ch] [rbp-Dh] BYREF
  const WCHAR *v18; // [rsp+80h] [rbp-9h] BYREF
  const WCHAR *v19; // [rsp+88h] [rbp-1h] BYREF
  unsigned __int64 v20; // [rsp+90h] [rbp+7h] BYREF
  const CHAR *v21; // [rsp+98h] [rbp+Fh] BYREF
  __int64 v22; // [rsp+A0h] [rbp+17h] BYREF
  __int64 v23; // [rsp+A8h] [rbp+1Fh] BYREF
  DefaultAssocTelemetry *v24; // [rsp+C8h] [rbp+3Fh] BYREF

  v24 = this;
  v12 = DefaultAssocLogging::Provider((__int64)this);
  if ( *(_DWORD *)v12 > 5u )
  {
    if ( tlgKeywordOn((__int64)v12, 0x400000000000LL) )
    {
      v18 = (const WCHAR *)a7;
      v19 = (const WCHAR *)a6;
      v20 = a5;
      LODWORD(v24) = a9;
      v16 = a8;
      v21 = a4;
      v22 = a3;
      v17 = a2;
      v23 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v15,
        (__int64)&unk_180478E9E,
        v13,
        v14,
        (__int64)&v23,
        (__int64)&v17,
        (__int64)&v22,
        &v21,
        (__int64)&v20,
        &v19,
        &v18,
        (__int64)&v16,
        (__int64)&v24);
    }
  }
}
