/*
 * XREFs of ?OnConnectionEstablished@Agent@Diagnostics@Microsoft@@UEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x180222820
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801517A4 (-ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180177474 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?AgentConnectivityChanged@InProcCallbacks@Diagnostics@Microsoft@@QEAAXW4TELLIB_AGENT_CONNECTIVITY_STATE@@JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180221C0C (-AgentConnectivityChanged@InProcCallbacks@Diagnostics@Microsoft@@QEAAXW4TELLIB_AGENT_CONNECTIVIT.c)
 *     ?SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180223DC4 (-SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4byte@gsl@.c)
 *     ?SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180224964 (-SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Agent::OnConnectionEstablished(SOCKET **this)
{
  __int64 v2; // rcx
  const char *v3; // r9
  unsigned int LastError; // ebx
  __int64 v6; // rbx
  const char *v7; // r9
  __int64 v8; // rdx
  char *v9; // r8
  _WORD *v10; // rcx
  __int16 v11; // ax
  _WORD *v12; // rax
  int v13; // eax
  int v14; // eax
  char optval[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+40h] [rbp-C0h] BYREF
  char *v17; // [rsp+48h] [rbp-B8h]
  SOCKET **v18; // [rsp+50h] [rbp-B0h]
  char v19; // [rsp+58h] [rbp-A8h]
  char v20; // [rsp+60h] [rbp-A0h] BYREF
  _WORD v21[135]; // [rsp+62h] [rbp-9Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v18 = this;
  v19 = 1;
  if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 32784LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v2,
      byte_1803FB8DC);
  v16 = (__int64)&LocaleName;
  v17 = 0LL;
  Microsoft::Diagnostics::InProcCallbacks::AgentConnectivityChanged(qword_180472DC0, 1, 0, &v16);
  if ( setsockopt(*this[21], 0xFFFF, 28688, 0LL, 0) == -1 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x166,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
                  v3);
    Microsoft::Diagnostics::Agent::SignalReset((Microsoft::Diagnostics::Agent *)this, 0);
    return LastError;
  }
  *(_DWORD *)optval = 1;
  v6 = 128LL;
  if ( setsockopt(*this[21], 0xFFFF, 128, optval, 4) == -1 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x171,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
                  v7);
    Microsoft::Diagnostics::Agent::SignalReset((Microsoft::Diagnostics::Agent *)this, 0);
    return LastError;
  }
  std::wstring::operator std::wstring_view((__int64)(this[13] + 3));
  v20 = 9;
  v9 = v17;
  if ( (unsigned __int64)v17 > 0x7FFFFFFE )
    goto LABEL_17;
  v10 = v21;
  v8 = v16 - (_QWORD)v21;
  do
  {
    if ( !&v9[v6 - 128] )
      break;
    v11 = *(_WORD *)((char *)v10 + v8);
    if ( !v11 )
      break;
    *v10++ = v11;
    --v6;
  }
  while ( v6 );
  v12 = v10 - 1;
  if ( v6 )
    v12 = v10;
  *v12 = 0;
  if ( !v6 )
LABEL_17:
    v21[0] = 0;
  v16 = 258LL;
  v17 = &v20;
  LOBYTE(v8) = 0;
  v13 = Microsoft::Diagnostics::Agent::SendAgentMessage(this, v8, &v16);
  LastError = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x176,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)(unsigned int)v13);
    Microsoft::Diagnostics::Agent::SignalReset((Microsoft::Diagnostics::Agent *)this, 0);
    return LastError;
  }
  v14 = Microsoft::Diagnostics::AgentTransport::ReceiveAgentMessage((Microsoft::Diagnostics::AgentTransport *)this[21]);
  LastError = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x178,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)(unsigned int)v14);
    Microsoft::Diagnostics::Agent::SignalReset((Microsoft::Diagnostics::Agent *)this, 0);
    return LastError;
  }
  *((_DWORD *)this + 23) = 500;
  return 0LL;
}
