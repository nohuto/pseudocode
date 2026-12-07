/*
 * XREFs of CoreMsgCreatePort
 * Callers:
 *     ?CreateCoreMsgPort@CoreMessagingKPort@@QEAAJXZ
 *     ?CreateCoreMsgPort@InputExtensibilityCallout@@AEAAJXZ
 * Callees:
 *     ?Acquire@EntryLock@CoreMessagingK@@QEAAXW4BugCheckCodes@2@@Z
 *     ?Connect@RegistrarClient@CoreMessagingK@@CAJXZ
 *     ?CreatePort@ServerPorts@CoreMessagingK@@SAJDQEAXPEBGPEAPEAX@Z
 *     ?TraceCreatePortStart@Log@CoreMessagingK@@SAXDPEBG@Z
 *     ?TraceCreatePortStop@Log@CoreMessagingK@@SAXJ@Z
 */

__int64 __fastcall CoreMsgCreatePort(char a1, void *a2, unsigned __int16 *a3, void **a4)
{
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rdx
  int Port; // ebx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  PRKMUTEX *UserCoreMessagingSessionState; // rax
  char v21; // [rsp+40h] [rbp+8h] BYREF

  v21 = 0;
  CoreMessagingK::Log::TraceCreatePortStart(a1, a3, (__int64)a3, (__int64)a4);
  *a4 = 0LL;
  CoreMessagingK::EntryLock::Acquire(&v21, 2LL, v7);
  if ( *(_QWORD *)(W32GetUserCoreMessagingSessionState(v9, v8, v10) + 24)
    || (Port = CoreMessagingK::RegistrarClient::Connect(), Port >= 0) )
  {
    Port = CoreMessagingK::ServerPorts::CreatePort(v11, a2, a3, a4);
    if ( Port >= 0 )
    {
      Port = 0;
    }
  }
  CoreMessagingK::Log::TraceCreatePortStop(Port, v12, v14, v15);
  if ( v21 )
  {
    UserCoreMessagingSessionState = (PRKMUTEX *)W32GetUserCoreMessagingSessionState(v17, v16, v18);
    KeReleaseMutex(*UserCoreMessagingSessionState, 0);
  }
  return (unsigned int)Port;
}
