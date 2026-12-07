/*
 * XREFs of ?PrepareConnection@RegistrarClient@CoreMessagingK@@SAJPEBUtagMsgRoutingInfo@@PEAW4MsgError@@PEAU_GUID@@@Z
 * Callers:
 *     ?OpenConnection@ServerPorts@CoreMessagingK@@SAJDPEBUtagMsgRoutingInfo@@PEAPEAX@Z
 * Callees:
 *     ?NtStatusFromHRESULT@HResultUtil@CoreMessagingK@@YAJJ@Z
 *     ?TracePrepareConnection@Log@CoreMessagingK@@SAXPEBUtagMsgRoutingInfo@@JW4MsgError@@PEBU_GUID@@@Z
 *     CoreUICallSend
 */

__int64 __fastcall CoreMessagingK::RegistrarClient::PrepareConnection(
        const struct tagMsgRoutingInfo *a1,
        enum MsgError *a2,
        struct _GUID *a3)
{
  __int128 v3; // xmm6
  unsigned int v4; // ebx
  __int64 UserCoreMessagingSessionState; // rdi
  int v9; // eax
  __int128 v11; // [rsp+48h] [rbp-59h]
  __int128 v12; // [rsp+68h] [rbp-39h]
  _OWORD v13[3]; // [rsp+88h] [rbp-19h] BYREF
  __int64 v14; // [rsp+B8h] [rbp+17h]
  __int64 v15; // [rsp+108h] [rbp+67h] BYREF
  void *v16; // [rsp+120h] [rbp+7Fh] BYREF

  v3 = *((_OWORD *)a1 + 1);
  v4 = 0;
  v12 = 0LL;
  v16 = &CoreMessagingK::SendHost::s_Vtbl;
  v11 = *(unsigned __int64 *)a1;
  *(_QWORD *)&v12 = *((_QWORD *)a1 + 4);
  UserCoreMessagingSessionState = W32GetUserCoreMessagingSessionState(a1, a2, a3);
  *(_DWORD *)(UserCoreMessagingSessionState + 32) = 27;
  *(_QWORD *)(UserCoreMessagingSessionState + 40) = 0LL;
  v13[0] = v11;
  v13[1] = v3;
  v13[2] = v12;
  v14 = 0LL;
  v15 = 0LL;
  v9 = CoreUICallSend((struct IMessageCallSendHost *)&v16, (__int64)&v15, 1u, 1, 3, byte_14026E688, v13);
  if ( v9 < 0 )
  {
    v4 = CoreMessagingK::HResultUtil::NtStatusFromHRESULT((CoreMessagingK::HResultUtil *)(unsigned int)v9);
  }
  else
  {
    *(_DWORD *)a2 = *(_DWORD *)(UserCoreMessagingSessionState + 32);
    *a3 = *(struct _GUID *)(*(_QWORD *)(UserCoreMessagingSessionState + 40) + 24LL);
  }
  CoreMessagingK::Log::TracePrepareConnection((__int64)a1, v4, *(unsigned int *)a2, (__int64)a3);
  return v4;
}
