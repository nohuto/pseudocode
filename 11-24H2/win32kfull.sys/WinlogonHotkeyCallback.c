/*
 * XREFs of ?WinlogonHotkeyCallback@@YA?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@3@Z
 *     ?TraceLoggingWinPHotKeyEvent@@YAXXZ
 *     _tlgKeywordOn
 */

__int64 __fastcall WinlogonHotkeyCallback(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rdx
  int v3; // edx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rcx
  _DWORD v8[6]; // [rsp+40h] [rbp-18h] BYREF
  char v9; // [rsp+60h] [rbp+8h] BYREF
  int v10; // [rsp+78h] [rbp+20h] BYREF

  v1 = a1;
  v2 = 15LL;
  if ( a1 == 15 )
  {
    if ( (unsigned int)dword_1403BEBF0 > 5 && tlgKeywordOn((__int64)&dword_1403BEBF0, 1LL) )
    {
      v10 = v3;
      v9 = BYTE2(v5);
      v8[0] = (unsigned __int16)v5;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1403BEBF0,
        byte_140387BDE,
        v4,
        v5,
        (__int64)v8,
        (__int64)&v9,
        (__int64)&v10);
    }
LABEL_9:
    v2 = v1;
    v6 = 1028LL;
    goto LABEL_10;
  }
  if ( a1 != 10 )
  {
    if ( a1 == 7 )
    {
      TraceLoggingWinPHotKeyEvent();
    }
    goto LABEL_9;
  }
  v6 = 1026LL;
LABEL_10:
  PostWinlogonMessage(v6, v2);
  return 0LL;
}
