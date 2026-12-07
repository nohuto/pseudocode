/*
 * XREFs of ?SetCursorSynchronizationMode@Api@Cursor@InputTraceLogging@@SAX_N@Z
 * Callers:
 *     ?ApplyRoutingStateChange@CursorApiRouter@@AEAAXAEBURoutingStateChange@1@W4RoutingStateTrigger@1@@Z
 *     ?HandleRoutingStateActionLegacy@CursorApiRouter@@AEAAXW4RoutingStateActionNeeded@1@@Z
 *     ?TraceCurrentState@CursorApiRouter@@QEBAXXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ?Enabled@InputTraceLogging@@SA_NW4InputTraceKeywords@@E@Z
 *     _tlgKeywordOn
 */

void __fastcall InputTraceLogging::Cursor::Api::SetCursorSynchronizationMode(
        char a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v4; // r10d
  char v5; // r9
  const char *v6; // rax
  const size_t *v7; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(a4) = a1;
  if ( InputTraceLogging::Enabled(8, 0, a3, a4)
    && (unsigned int)dword_1403BEC60 > 4
    && tlgKeywordOn((__int64)&dword_1403BEC60, v4) )
  {
    v6 = "DwmLPC";
    if ( !v5 )
    {
      v6 = "Direct";
    }
    v7 = (const size_t *)v6;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      (__int64)&dword_1403BEC60,
      byte_14038C150,
      0LL,
      0LL,
      &v7);
  }
}
