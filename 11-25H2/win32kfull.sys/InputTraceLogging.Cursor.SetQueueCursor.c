/*
 * XREFs of ?SetQueueCursor@Cursor@InputTraceLogging@@SAXPEAUtagQ@@PEAUtagCURSOR@@@Z
 * Callers:
 *     LockQCursor
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@4@Z
 *     ?CursorToString@InputTraceLogging@@CAPEBDPEAUtagCURSOR@@@Z
 */

void __fastcall InputTraceLogging::Cursor::SetQueueCursor(struct tagQ *a1, struct tagCURSOR *a2)
{
  __int64 v2; // r8
  __int64 v3; // r9
  const size_t *v4; // [rsp+40h] [rbp-18h] BYREF
  struct tagQ *v5; // [rsp+70h] [rbp+18h] BYREF
  struct tagCURSOR *v6; // [rsp+78h] [rbp+20h] BYREF

  if ( (unsigned int)dword_1403BFC60 > 5 && (qword_1403BFC70 & 8) != 0 && (qword_1403BFC78 & 8) == qword_1403BFC78 )
  {
    v5 = a1;
    v6 = a2;
    v4 = (const size_t *)InputTraceLogging::CursorToString(a2, (__int64)a2);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      (__int64)&dword_1403BFC60,
      byte_1403884B6,
      v2,
      v3,
      &v4,
      (__int64)&v6,
      (__int64)&v5);
  }
}
