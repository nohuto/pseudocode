/*
 * XREFs of ?LogDisplayTelemetryAdapterInfo@DISPLAYSTATECHECKER@@AEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@PEAVDISPLAYDIAGNOSTICADAPTERDATA@@@Z
 * Callers:
 *     ?LogDisplayTelemetryDiagData@DISPLAYSTATECHECKER@@AEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@W4DxgkrnlLiveDumpFailureReason@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@43@Z
 *     _tlgKeywordOn
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DISPLAYSTATECHECKER::LogDisplayTelemetryAdapterInfo(
        DISPLAYSTATECHECKER *this,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a2,
        struct DISPLAYDIAGNOSTICADAPTERDATA *a3)
{
  __int64 v3; // r9
  const GUID *v4; // r10
  __int64 v5; // [rsp+50h] [rbp-18h] BYREF
  __int64 v6; // [rsp+58h] [rbp-10h] BYREF
  DISPLAYSTATECHECKER *v7; // [rsp+70h] [rbp+8h] BYREF
  int v8; // [rsp+80h] [rbp+18h] BYREF
  __int64 v9; // [rsp+88h] [rbp+20h] BYREF

  v7 = this;
  if ( a3 && a2 )
  {
    if ( (unsigned int)dword_14016A660 > 5 )
    {
      if ( tlgKeywordOn((__int64)&dword_14016A660, 0x400000000400LL) )
      {
        v9 = *(_QWORD *)(v3 + 3496);
        LODWORD(v7) = *(unsigned __int8 *)(v3 + 3488);
        v8 = *(unsigned __int8 *)(v3 + 3248);
        v5 = *(_QWORD *)(v3 + 8);
        v6 = 33556480LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
          (__int64)&dword_14016A660,
          byte_140145CD9,
          v4,
          v3,
          (__int64)&v6,
          (__int64)&v5,
          (__int64)&v8,
          (__int64)&v7,
          (__int64)&v9);
      }
    }
  }
  else
  {
    WdLogSingleEntry0(1LL, a2, a3, a3);
    WdLogGlobalForLineNumber = 344;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"Invalid parameters not expected",
      344LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
}
