/*
 * XREFs of PspDeleteExternalServerSiloState
 * Callers:
 *     PspCompleteServerSiloShutdownDeferred
 *     PspInitializeServerSiloDeferred
 * Callees:
 *     CmCleanupThreadInfo
 *     CmpGetContextForSiloNoRef
 *     CmpInitializeThreadInfo
 *     CmpStopSiloKeyLockTracker
 *     EtwShutdown
 *     ExpNlsDeleteSiloState
 *     ExpTimeZoneCleanupSiloState
 *     ObCleanupSiloState
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsGetServerSiloGlobals
 *     RtlNlsDeleteState
 *     SeShutdownServerSilo
 */

__int64 __fastcall PspDeleteExternalServerSiloState(_EJOB *a1)
{
  _EJOB *v2; // rcx
  volatile __int64 *ServerSiloGlobals; // rdi
  _EJOB *v4; // rbx
  PVOID ContextForSiloNoRef; // rax
  _QWORD *v6; // rcx
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h]

  ServerSiloGlobals = (volatile __int64 *)PsGetServerSiloGlobals((__int64)a1);
  if ( *((_QWORD *)ServerSiloGlobals + 104) )
  {
    v4 = PsAttachSiloToCurrentThread(v2);
    EtwShutdown(0);
    PsDetachSiloFromCurrentThread(v4);
  }
  SeShutdownServerSilo(a1, (__int64)(ServerSiloGlobals + 92));
  v8 = 0LL;
  v9 = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v8);
  ContextForSiloNoRef = CmpGetContextForSiloNoRef(a1);
  if ( ContextForSiloNoRef )
  {
    CmpStopSiloKeyLockTracker((ULONG_PTR)ContextForSiloNoRef);
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v8);
  ObCleanupSiloState(ServerSiloGlobals);
  v6 = (_QWORD *)*((_QWORD *)ServerSiloGlobals + 128);
  if ( v6 )
  {
    ExpNlsDeleteSiloState(v6);
    *((_QWORD *)ServerSiloGlobals + 128) = 0LL;
  }
  RtlNlsDeleteState((__int64)ServerSiloGlobals);
  return ExpTimeZoneCleanupSiloState((__int64)a1);
}
