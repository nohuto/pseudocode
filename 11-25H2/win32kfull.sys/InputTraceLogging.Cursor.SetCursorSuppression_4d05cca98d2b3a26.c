/*
 * XREFs of ?SetCursorSuppression@Cursor@InputTraceLogging@@SAXW4CURSOR_SUPPRESSION_STATE@@@Z
 * Callers:
 *     ?InputCoreProviderCallbackWorker@@YAXXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ?CursorSuppressionToString@InputTraceLogging@@CAPEBDW4CURSOR_SUPPRESSION_STATE@@@Z
 *     _tlgKeywordOn
 */

void InputTraceLogging::Cursor::SetCursorSuppression()
{
  int v0; // r9d
  const size_t *v1; // [rsp+48h] [rbp+10h] BYREF

  if ( (unsigned int)dword_1403BFC60 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1403BFC60, 8LL) )
    {
      v1 = (const size_t *)InputTraceLogging::CursorSuppressionToString(v0);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        (__int64)&dword_1403BFC60,
        byte_14038A7C2,
        0LL,
        0LL,
        &v1);
    }
  }
}
