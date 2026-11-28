/*
 * XREFs of ?LogScenarioReportStart@UsageAnalyzer@Diagnostics@Microsoft@@CAXKKKKKK_K00@Z @ 0x18031A198
 * Callers:
 *     ?LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x18031A2C8 (-LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U?$_tlgWrapperByVal@$07@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33333AEBU?$_tlgWrapperByVal@$07@@44@Z @ 0x18000E2C0 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U-$_tlgWrapperByVal@$07@@U2@U2@@-$_tlgWriteTemp.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::LogScenarioReportStart(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        unsigned __int64 a7,
        unsigned __int64 a8,
        unsigned __int64 a9)
{
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // r10d
  int v14; // r11d
  unsigned int v15; // [rsp+70h] [rbp-1h] BYREF
  unsigned int v16; // [rsp+74h] [rbp+3h] BYREF
  int v17; // [rsp+78h] [rbp+7h] BYREF
  int v18; // [rsp+7Ch] [rbp+Bh] BYREF
  int v19; // [rsp+80h] [rbp+Fh] BYREF
  int v20; // [rsp+84h] [rbp+13h] BYREF
  unsigned __int64 v21; // [rsp+88h] [rbp+17h] BYREF
  unsigned __int64 v22; // [rsp+90h] [rbp+1Fh] BYREF
  unsigned __int64 v23; // [rsp+98h] [rbp+27h] BYREF

  if ( (unsigned int)dword_1804793B8 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1804793B8, 0x400000000LL) )
    {
      v21 = a9;
      v22 = a8;
      v23 = a7;
      v15 = a6;
      v16 = a5;
      v17 = v12;
      v18 = v13;
      v19 = v14;
      v20 = a1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v10,
        (__int64)&unk_1804238E5,
        v11,
        v12,
        (__int64)&v20,
        (__int64)&v19,
        (__int64)&v18,
        (__int64)&v17,
        (__int64)&v16,
        (__int64)&v15,
        (__int64)&v23,
        (__int64)&v22,
        (__int64)&v21);
    }
  }
}
