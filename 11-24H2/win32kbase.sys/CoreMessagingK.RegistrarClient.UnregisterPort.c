/*
 * XREFs of ?UnregisterPort@RegistrarClient@CoreMessagingK@@SAJPEBU_GUID@@@Z
 * Callers:
 *     ?UninitializeServerPort@ServerPorts@CoreMessagingK@@SAXPEAUServerPortInfo@2@@Z
 * Callees:
 *     ?BugCheck@Runtime@CoreMessagingK@@SAXW4BugCheckCodes@2@_K11@Z
 *     ?NtStatusFromHRESULT@HResultUtil@CoreMessagingK@@YAJJ@Z
 *     ?TraceUnregisterPort@Log@CoreMessagingK@@SAXPEBU_GUID@@J@Z
 *     CoreUICallSend
 */

__int64 __fastcall CoreMessagingK::RegistrarClient::UnregisterPort(const struct _GUID *a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  __int64 UserCoreMessagingSessionState; // rdi
  int v6; // eax
  __int64 v7; // r8
  __int64 v8; // r9
  struct _GUID v10; // [rsp+40h] [rbp-18h] BYREF
  __int64 v11; // [rsp+60h] [rbp+8h] BYREF
  void *v12; // [rsp+68h] [rbp+10h] BYREF

  v12 = &CoreMessagingK::SendHost::s_Vtbl;
  v4 = 0;
  UserCoreMessagingSessionState = W32GetUserCoreMessagingSessionState(a1, a2, a3);
  v11 = 0LL;
  *(_DWORD *)(UserCoreMessagingSessionState + 32) = 27;
  v10 = *a1;
  v6 = CoreUICallSend((struct IMessageCallSendHost *)&v12, (__int64)&v11, 1u, 1, 15, byte_14026E64D, &v10);
  if ( v6 < 0 )
  {
    v4 = CoreMessagingK::HResultUtil::NtStatusFromHRESULT((CoreMessagingK::HResultUtil *)(unsigned int)v6);
  }
  else if ( *(_DWORD *)(UserCoreMessagingSessionState + 32) )
  {
    CoreMessagingK::Runtime::BugCheck(1030, *(int *)(UserCoreMessagingSessionState + 32), 0LL);
  }
  CoreMessagingK::Log::TraceUnregisterPort(a1, v4, v7, v8);
  return v4;
}
