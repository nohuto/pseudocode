/*
 * XREFs of ?WidgetsOSState_@DashboardManagerTelemetry@@QEAAXK_N000PEBG1100I@Z
 * Callers:
 *     ??$WidgetsOSState@AEAKAEA_NAEAK_NAEA_NPEBGPEBGAEAPEBG_N_NI@DashboardManagerTelemetry@@SAXAEAKAEA_N0$$QEA_N1$$QEAPEBG3AEAPEBG22$$QEAI@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U2@U2@U2@U?$_tlgWrapSz@G@@U3@U3@U2@U2@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@444AEBU?$_tlgWrapSz@G@@55443AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?Provider@DashboardManagerTelemetry@@SAPEBU_tlgProvider_t@@XZ
 *     _tlgKeywordOn
 */

void __fastcall DashboardManagerTelemetry::WidgetsOSState_(
        DashboardManagerTelemetry *this,
        int a2,
        char a3,
        char a4,
        bool a5,
        bool a6,
        const unsigned __int16 *a7,
        const unsigned __int16 *a8,
        const unsigned __int16 *a9,
        bool a10,
        bool a11,
        unsigned int a12)
{
  const struct _tlgProvider_t *v15; // rax
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r10
  bool v19; // [rsp+88h] [rbp-19h] BYREF
  bool v20; // [rsp+89h] [rbp-18h] BYREF
  bool v21; // [rsp+8Ah] [rbp-17h] BYREF
  char v22; // [rsp+8Bh] [rbp-16h] BYREF
  _BYTE v23[4]; // [rsp+8Ch] [rbp-15h] BYREF
  unsigned int v24; // [rsp+90h] [rbp-11h] BYREF
  int v25; // [rsp+94h] [rbp-Dh] BYREF
  __int64 v26; // [rsp+98h] [rbp-9h] BYREF
  const WCHAR *v27; // [rsp+A0h] [rbp-1h] BYREF
  const WCHAR *v28; // [rsp+A8h] [rbp+7h] BYREF
  const WCHAR *v29; // [rsp+B0h] [rbp+Fh] BYREF
  DashboardManagerTelemetry *v30; // [rsp+C8h] [rbp+27h] BYREF

  v30 = this;
  v15 = DashboardManagerTelemetry::Provider((__int64)this);
  if ( *(_DWORD *)v15 > 5u )
  {
    if ( tlgKeywordOn((__int64)v15, 0x800000000000LL) )
    {
      LOBYTE(v30) = a11;
      v19 = a10;
      v27 = a9;
      v28 = a8;
      v29 = a7;
      v20 = a6;
      v21 = a5;
      v24 = a12;
      v26 = 0x1000000LL;
      v22 = a4;
      v23[0] = a3;
      v25 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v18,
        byte_18089A7A9,
        v16,
        v17,
        (__int64)&v25,
        (__int64)v23,
        (__int64)&v22,
        (__int64)&v21,
        (__int64)&v20,
        &v29,
        &v28,
        &v27,
        (__int64)&v19,
        (__int64)&v30,
        (__int64)&v24,
        (__int64)&v26);
    }
  }
}
