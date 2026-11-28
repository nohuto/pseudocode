/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@G@@U1@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@G@@33AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x140002240
 * Callers:
 *     ??$UserSessionBusyWithBlockedSubscriber@AEAKAEAIAEAY0BAE@GAEAHAEAK@WinlogonProvider@@SAXAEAKAEAIAEAY0BAE@GAEAH0@Z @ 0x14007CA90 (--$UserSessionBusyWithBlockedSubscriber@AEAKAEAIAEAY0BAE@GAEAHAEAK@WinlogonProvider@@SAXAEAKAEAI.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x140031680 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7)
{
  __int64 v7; // rax

  if ( *a7 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)(*a7 + 2 * v7) );
  }
  return tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, a3);
}
