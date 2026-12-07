/*
 * XREFs of ?TraceLoggingWinPHotKeyEvent@@YAXXZ
 * Callers:
 *     ?WinlogonHotkeyCallback@@YA?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z
 *     _tlgKeywordOn
 */

void TraceLoggingWinPHotKeyEvent(void)
{
  __int64 v0; // r8
  __int64 v1; // r9
  __int64 v2; // [rsp+40h] [rbp+8h] BYREF

  if ( (unsigned int)dword_1403BFC98 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1403BFC98, 0x400000000000LL) )
    {
      v2 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
        (__int64)&dword_1403BFC98,
        byte_14038C8AA,
        v0,
        v1,
        (__int64)&v2);
    }
  }
}
