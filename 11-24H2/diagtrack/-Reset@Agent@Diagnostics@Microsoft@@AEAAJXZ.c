/*
 * XREFs of ?Reset@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x180225004
 * Callers:
 *     ?SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x180225DC0 (-SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?SendNextMessageIfPossible@AgentTriggerBuffer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180175B44 (-SendNextMessageIfPossible@AgentTriggerBuffer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x180223058 (-ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?Disconnect@AgentTransport@Diagnostics@Microsoft@@QEAAJ_NJ0@Z @ 0x18025B0B4 (-Disconnect@AgentTransport@Diagnostics@Microsoft@@QEAAJ_NJ0@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Agent::Reset(Microsoft::Diagnostics::AgentTransport **this)
{
  __int64 v2; // rcx
  int v3; // eax
  int v4; // eax
  unsigned int v5; // edi
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  _BYTE v10[24]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 32784LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v2,
      byte_1803FDAFE);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v10,
    (std::_Mutex_base *)(this + 7));
  v3 = Microsoft::Diagnostics::AgentTransport::Disconnect(this[21], 0, 0, 1);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xF3,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)(unsigned int)v3);
  v4 = Microsoft::Diagnostics::Agent::ConnectToHost((Microsoft::Diagnostics::Agent *)this);
  v5 = v4;
  if ( v4 >= 0 )
  {
    *((_BYTE *)this + 88) = 0;
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v10);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v10,
      (std::_Mutex_base *)(this + 23));
    *((_BYTE *)this + 240) = 0;
    Microsoft::Diagnostics::AgentTriggerBuffer::SendNextMessageIfPossible(
      (Microsoft::Diagnostics::AgentTriggerBuffer *)(this + 23),
      v7,
      v8,
      v9);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v10);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF5,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)(unsigned int)v4);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v10);
    return v5;
  }
}
