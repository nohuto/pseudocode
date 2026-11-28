/*
 * XREFs of ?Disconnect@AgentTransport@Diagnostics@Microsoft@@QEAAJ_NJ0@Z @ 0x18029C294
 * Callers:
 *     ?Reset@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x18026E120 (-Reset@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x18026EF08 (-SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18027A1E8 (-SocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180077A74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180157DEC (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801F6D24 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentTransport::Disconnect(
        Microsoft::Diagnostics::AgentTransport *this,
        __int64 a2,
        int a3,
        char a4)
{
  char v6; // di
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // eax
  const char *v12; // r9
  int v14[6]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v16; // [rsp+58h] [rbp+10h] BYREF

  v6 = a2;
  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 0x8000LL) )
  {
    *(_QWORD *)v14 = *(_QWORD *)this;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      v8,
      byte_180410C58,
      v9,
      v10,
      (__int64)v14);
  }
  if ( v6 )
  {
    v16 = a3;
    *(_QWORD *)&v14[2] = &v16;
    LOBYTE(a2) = 5;
    *(_QWORD *)v14 = 4LL;
    v11 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage((__int64)this, a2, (__int128 *)v14);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2AF,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
        (const char *)(unsigned int)v11);
  }
  *((_BYTE *)this + 248) = 1;
  if ( a4 && shutdown(*(_QWORD *)this, 1) == -1 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x2B8,
             (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
             v12);
  else
    return 0LL;
}
