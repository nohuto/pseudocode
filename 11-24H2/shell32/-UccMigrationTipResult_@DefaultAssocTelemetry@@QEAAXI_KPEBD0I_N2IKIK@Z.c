/*
 * XREFs of ?UccMigrationTipResult_@DefaultAssocTelemetry@@QEAAXI_KPEBD0I_N2IKIK@Z @ 0x1805E1FBC
 * Callers:
 *     ??$UccMigrationTipResult@IAEBGAEBQEBDAEBIIAEA_NAEA_NIAEAKIAEAK@DefaultAssocTelemetry@@SAX$$QEAIAEBGAEBQEBDAEBI0AEA_N40AEAK05@Z @ 0x1805E0210 (--$UccMigrationTipResult@IAEBGAEBQEBDAEBIIAEA_NAEA_NIAEAKIAEAK@DefaultAssocTelemetry@@SAX$$QEAIA.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@D@@U1@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@D@@34444444@Z @ 0x18000C984 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U1@U-$_tlgWrapSz@D@@U1@U2@U2@U2@U2@U2.c)
 *     _tlgKeywordOn @ 0x1800E4DA4 (_tlgKeywordOn.c)
 *     ?Provider@DefaultAssocLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180547F0C (-Provider@DefaultAssocLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

void __fastcall DefaultAssocTelemetry::UccMigrationTipResult_(
        DefaultAssocTelemetry *this,
        int a2,
        __int64 a3,
        const char *a4,
        unsigned __int64 a5,
        unsigned int a6,
        bool a7,
        bool a8,
        unsigned int a9,
        unsigned int a10,
        unsigned int a11,
        unsigned int a12)
{
  const struct _tlgProvider_t *v15; // rax
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r10
  unsigned int v19; // [rsp+88h] [rbp-29h] BYREF
  unsigned int v20; // [rsp+8Ch] [rbp-25h] BYREF
  unsigned int v21; // [rsp+90h] [rbp-21h] BYREF
  BOOL v22; // [rsp+94h] [rbp-1Dh] BYREF
  BOOL v23; // [rsp+98h] [rbp-19h] BYREF
  unsigned int v24; // [rsp+9Ch] [rbp-15h] BYREF
  int v25; // [rsp+A0h] [rbp-11h] BYREF
  unsigned __int64 v26; // [rsp+A8h] [rbp-9h] BYREF
  const char *v27; // [rsp+B0h] [rbp-1h] BYREF
  __int64 v28; // [rsp+B8h] [rbp+7h] BYREF
  __int64 v29; // [rsp+C0h] [rbp+Fh] BYREF
  DefaultAssocTelemetry *v30; // [rsp+D8h] [rbp+27h] BYREF

  v30 = this;
  v15 = DefaultAssocLogging::Provider((__int64)this);
  if ( *(_DWORD *)v15 > 5u )
  {
    if ( tlgKeywordOn((__int64)v15, 0x400000000000LL) )
    {
      v20 = a10;
      v21 = a9;
      v22 = a8;
      v23 = a7;
      v24 = a6;
      v26 = a5;
      LODWORD(v30) = a12;
      v19 = a11;
      v27 = a4;
      v28 = a3;
      v25 = a2;
      v29 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v18,
        byte_1806CB340,
        v16,
        v17,
        (__int64)&v29,
        (__int64)&v25,
        (__int64)&v28,
        &v27,
        (__int64)&v26,
        (__int64)&v24,
        (__int64)&v23,
        (__int64)&v22,
        (__int64)&v21,
        (__int64)&v20,
        (__int64)&v19,
        (__int64)&v30);
    }
  }
}
