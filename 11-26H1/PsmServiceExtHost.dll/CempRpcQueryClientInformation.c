/*
 * XREFs of CempRpcQueryClientInformation
 * Callers:
 *     CrmRpcSrvRegister
 *     HamRpcSrvConnect
 *     HamRpcSrvConnectDebugging
 *     HamRpcSrvConnectExtendedExecution
 *     HamRpcSrvConnectFullTrust
 *     HamRpcSrvConnectServicing
 *     HamRpcSrvConnectSessionState
 *     HamRpcSrvConnectStateChangeNotifications
 *     HamRpcSrvPlmNotifyNewSession
 *     RmgrSrv_RegisterWithServer
 *     RmgrSrv_RmSetMemoryUsageLimit
 * Callees:
 *     __security_check_cookie
 *     CempGetUserSidFromToken
 *     memset_0
 */

__int64 __fastcall CempRpcQueryClientInformation(
        RPC_BINDING_HANDLE ClientBinding,
        PSID DestinationSid,
        PVOID TokenInformation,
        _DWORD *a4,
        PULONG64 HostId,
        HANDLE *a6)
{
  HANDLE CurrentThread; // rax
  NTSTATUS UserSidFromToken; // ebx
  HANDLE TokenHandle; // [rsp+30h] [rbp-89h] BYREF
  ULONG ReturnLength; // [rsp+38h] [rbp-81h] BYREF
  _DWORD RpcCallAttributes[28]; // [rsp+40h] [rbp-79h] BYREF

  ReturnLength = 0;
  memset_0(RpcCallAttributes, 0, sizeof(RpcCallAttributes));
  TokenHandle = 0LL;
  if ( RpcImpersonateClient(ClientBinding) )
  {
    goto LABEL_17;
  }
  CurrentThread = GetCurrentThread();
  UserSidFromToken = NtOpenThreadToken(CurrentThread, 8u, 1u, &TokenHandle);
  if ( UserSidFromToken < 0
    || DestinationSid && (UserSidFromToken = CempGetUserSidFromToken(TokenHandle, DestinationSid), UserSidFromToken < 0)
    || TokenInformation
    && (UserSidFromToken = NtQueryInformationToken(TokenHandle, TokenSessionId, TokenInformation, 4u, &ReturnLength),
        UserSidFromToken < 0)
    || HostId && (UserSidFromToken = RtlQueryTokenHostIdAsUlong64(TokenHandle, HostId), UserSidFromToken < 0) )
  {
    RpcRevertToSelf();
    goto LABEL_14;
  }
  if ( RpcRevertToSelf() )
  {
    goto LABEL_17;
  }
  if ( a4 )
  {
    RpcCallAttributes[0] = 2;
    RpcCallAttributes[1] = 16;
    if ( !RpcServerInqCallAttributesW(ClientBinding, RpcCallAttributes) )
    {
      *a4 = RpcCallAttributes[16];
      goto LABEL_11;
    }
LABEL_17:
    UserSidFromToken = STATUS_UNSUCCESSFUL;
    goto LABEL_14;
  }
LABEL_11:
  if ( a6 )
  {
    *a6 = TokenHandle;
    TokenHandle = 0LL;
  }
  UserSidFromToken = 0;
LABEL_14:
  if ( TokenHandle )
  {
    CloseHandle(TokenHandle);
  }
  return (unsigned int)UserSidFromToken;
}
