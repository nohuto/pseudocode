/*
 * XREFs of ?UccQueryTipFailureResult_@DefaultAssocTelemetry@@QEAAXI_KPEBD0PEBG2_NIJ@Z @ 0x1805DBCF0
 * Callers:
 *     ??$UccQueryTipFailureResult@IAEBGAEBQEBDAEBIPEBGPEBGAEA_NIAEAJ@DefaultAssocTelemetry@@SAX$$QEAIAEBGAEBQEBDAEBI$$QEAPEBG4AEA_N0AEAJ@Z @ 0x1805D51BC (--$UccQueryTipFailureResult@IAEBGAEBQEBDAEBIPEBGPEBGAEA_NIAEAJ@DefaultAssocTelemetry@@SAX$$QEAIA.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@D@@U1@U?$_tlgWrapSz@G@@U4@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@D@@3AEBU?$_tlgWrapSz@G@@6444@Z @ 0x18000C374 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U1@U-$_tlgWrapSz@D@@U1@U_ea_18000C374.c)
 *     _tlgKeywordOn @ 0x1800E4DA4 (_tlgKeywordOn.c)
 *     ?Provider@DefaultAssocLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180547F0C (-Provider@DefaultAssocLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

void __fastcall DefaultAssocTelemetry::UccQueryTipFailureResult_(
        DefaultAssocTelemetry *this,
        int a2,
        __int64 a3,
        const char *a4,
        unsigned __int64 a5,
        const unsigned __int16 *a6,
        const unsigned __int16 *a7,
        bool a8,
        unsigned int a9,
        int a10)
{
  const struct _tlgProvider_t *v13; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // r10
  unsigned int v17; // [rsp+78h] [rbp-19h] BYREF
  BOOL v18; // [rsp+7Ch] [rbp-15h] BYREF
  int v19; // [rsp+80h] [rbp-11h] BYREF
  const WCHAR *v20; // [rsp+88h] [rbp-9h] BYREF
  const WCHAR *v21; // [rsp+90h] [rbp-1h] BYREF
  unsigned __int64 v22; // [rsp+98h] [rbp+7h] BYREF
  const char *v23; // [rsp+A0h] [rbp+Fh] BYREF
  __int64 v24; // [rsp+A8h] [rbp+17h] BYREF
  __int64 v25; // [rsp+B0h] [rbp+1Fh] BYREF
  DefaultAssocTelemetry *v26; // [rsp+C8h] [rbp+37h] BYREF

  v26 = this;
  v13 = DefaultAssocLogging::Provider((__int64)this);
  if ( *(_DWORD *)v13 > 5u )
  {
    if ( tlgKeywordOn((__int64)v13, 0x400000000000LL) )
    {
      v18 = a8;
      v20 = a7;
      v21 = a6;
      v22 = a5;
      LODWORD(v26) = a10;
      v17 = a9;
      v23 = a4;
      v24 = a3;
      v19 = a2;
      v25 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v16,
        byte_1806CAB61,
        v14,
        v15,
        (__int64)&v25,
        (__int64)&v19,
        (__int64)&v24,
        &v23,
        (__int64)&v22,
        &v21,
        &v20,
        (__int64)&v18,
        (__int64)&v17,
        (__int64)&v26);
    }
  }
}
