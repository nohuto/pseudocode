/*
 * XREFs of CoreMsgSend
 * Callers:
 *     ?CheckAndSendPointerPositionEffectsUpdate@CSpatialProcessor@@IEAAXKUtagPOINT@@_KIK@Z
 *     ?CoreMsgSendMessage@InputExtensibilityCallout@@QEBAJW4_MIT_ENDPOINT@@PEBXI@Z
 *     ?SendMessageToEndpoint@CoreMessagingKPort@@QEBAJW4COREMESSAGINGK_ENDPOINT_ID@@PEBXI@Z
 * Callees:
 *     ?BugCheck@Runtime@CoreMessagingK@@SAXW4BugCheckCodes@2@_K11@Z
 *     ?Send@ServerPorts@CoreMessagingK@@SAJPEAXDPEBXI@Z
 *     ?TraceSendStart@Log@CoreMessagingK@@SAXPEAXD@Z
 *     ?TraceSendStop@Log@CoreMessagingK@@SAXJ@Z
 */

__int64 __fastcall CoreMsgSend(void *a1, char a2, const void *a3, __int64 a4)
{
  unsigned int v4; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 UserCoreMessagingSessionState; // rax
  __int64 v11; // rdx
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  PRKMUTEX *v19; // rax

  v4 = a4;
  CoreMessagingK::Log::TraceSendStart(a1, a2, (__int64)a3, a4);
  UserCoreMessagingSessionState = W32GetUserCoreMessagingSessionState(v8, v7, v9);
  if ( !*(_BYTE *)(UserCoreMessagingSessionState + 8) )
  {
    CoreMessagingK::Runtime::BugCheck(4, 0LL, 0LL);
  }
  KeWaitForSingleObject(*(PVOID *)UserCoreMessagingSessionState, Executive, 0, 0, 0LL);
  v12 = CoreMessagingK::ServerPorts::Send(a1, v11, a3, v4);
  CoreMessagingK::Log::TraceSendStop(v12, v13, v14, v15);
  v19 = (PRKMUTEX *)W32GetUserCoreMessagingSessionState(v17, v16, v18);
  KeReleaseMutex(*v19, 0);
  return v12;
}
