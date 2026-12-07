/*
 * XREFs of ?ReadComplete@RIM@TelemetryDebug@InputTraceLogging@@SAX_K@Z
 * Callers:
 *     rimSignalReadComplete
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z
 *     _tlgKeywordOn
 *     W32GetCurrentWin32kSessionId
 */

void __fastcall InputTraceLogging::TelemetryDebug::RIM::ReadComplete(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned __int8 *v9; // rdx
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // [rsp+48h] [rbp+10h] BYREF

  if ( *(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 20632)
    && (v10 = *(_DWORD *)(W32GetUserSessionState(v5, v4, v6) + 20636),
        (unsigned int)W32GetCurrentWin32kSessionId() == v10)
    && !*(_DWORD *)(W32GetUserSessionState(v12, v11, v13) + 20688) )
  {
    if ( (unsigned int)dword_1402ACF00 > 7 && tlgKeywordOn((__int64)&dword_1402ACF00, 0x10000LL) )
    {
      v9 = (unsigned __int8 *)&unk_1402895F0;
LABEL_12:
      v14 = a1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
        (__int64)&dword_1402ACF00,
        v9,
        v7,
        v8,
        (__int64)&v14);
    }
  }
  else if ( (unsigned int)dword_1402ACF00 > 7 && tlgKeywordOn((__int64)&dword_1402ACF00, 0x10000LL) )
  {
    v9 = (unsigned __int8 *)&unk_1402894A9;
    goto LABEL_12;
  }
}
