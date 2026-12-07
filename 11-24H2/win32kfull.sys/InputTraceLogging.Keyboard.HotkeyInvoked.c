/*
 * XREFs of ?HotkeyInvoked@Keyboard@InputTraceLogging@@SAXIE_N@Z
 * Callers:
 *     ?xxxReportHotKey@@YA?AW4tagHotKeyCallBackResult@@PEBUtagHOTKEY@@_NPEBUtagHOTKEY_CALLBACK_CONTEXT@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@3@Z
 *     _tlgKeywordOn
 */

void __fastcall InputTraceLogging::Keyboard::HotkeyInvoked()
{
  __int64 v0; // r8
  int v1; // r9d
  char v2; // r10
  int v3; // r11d
  __int64 v4; // r9
  int v5; // [rsp+40h] [rbp-18h] BYREF
  _DWORD v6[5]; // [rsp+44h] [rbp-14h] BYREF
  char v7; // [rsp+78h] [rbp+20h] BYREF

  if ( (unsigned int)dword_1403BEC60 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1403BEC60, 0x4000LL) )
    {
      v7 = v2;
      v6[0] = v3;
      v4 = v1 ^ 1u;
      v5 = v4;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1403BEC60,
        byte_140389782,
        v0,
        v4,
        (__int64)v6,
        (__int64)&v7,
        (__int64)&v5);
    }
  }
}
