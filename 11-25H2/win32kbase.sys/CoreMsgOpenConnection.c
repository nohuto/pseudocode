/*
 * XREFs of CoreMsgOpenConnection
 * Callers:
 *     ?CoreMsgOpenDestinationHandle@InputExtensibilityCallout@@QEAAJW4_MIT_ENDPOINT@@AEBUtagMsgRoutingInfo@@@Z
 *     ?RegisterEndpoint@CoreMessagingKPort@@QEAAJW4COREMESSAGINGK_ENDPOINT_ID@@AEBUtagMsgRoutingInfo@@@Z
 *     UserCoreMsgOpenConnectionHandle
 * Callees:
 *     ?Acquire@EntryLock@CoreMessagingK@@QEAAXW4BugCheckCodes@2@@Z
 *     ?OpenConnection@ServerPorts@CoreMessagingK@@SAJDPEBUtagMsgRoutingInfo@@PEAPEAX@Z
 *     ?TraceOpenConnectionStart@Log@CoreMessagingK@@SAXDPEBUtagMsgRoutingInfo@@@Z
 *     ?TraceOpenConnectionStop@Log@CoreMessagingK@@SAXJPEAX@Z
 */

__int64 __fastcall CoreMsgOpenConnection(__int64 a1, const struct tagMsgRoutingInfo *a2, void **a3, __int64 a4)
{
  char v6; // si
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  PRKMUTEX *UserCoreMessagingSessionState; // rax
  char v20; // [rsp+48h] [rbp+20h] BYREF

  v20 = 0;
  v6 = a1;
  CoreMessagingK::Log::TraceOpenConnectionStart(a1, a2, (__int64)a3, a4);
  CoreMessagingK::EntryLock::Acquire(&v20, 3LL, v7);
  if ( *(_QWORD *)(W32GetUserCoreMessagingSessionState(v9, v8, v10) + 24) )
  {
    v13 = CoreMessagingK::ServerPorts::OpenConnection(v6, a2, a3);
    v14 = v13;
    if ( !v13 )
    {
      if ( !*a3 )
      {
        v13 = -1073741584;
      }
      v14 = v13;
    }
  }
  else
  {
    v14 = -1073741584;
  }
  CoreMessagingK::Log::TraceOpenConnectionStop(v14, *a3, v11, v12);
  if ( v20 )
  {
    UserCoreMessagingSessionState = (PRKMUTEX *)W32GetUserCoreMessagingSessionState(v16, v15, v17);
    KeReleaseMutex(*UserCoreMessagingSessionState, 0);
  }
  return v14;
}
