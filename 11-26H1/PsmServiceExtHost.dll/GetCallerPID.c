/*
 * XREFs of ?GetCallerPID@@YAKPEAX@Z
 * Callers:
 *     RmgrSrv_RmAccessCheck
 *     RmgrSrv_RmAccessCheckOnCaller
 *     RmgrSrv_RmAcquireResources
 *     RmgrSrv_RmAvailabilityCheck
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall GetCallerPID(RPC_BINDING_HANDLE ClientBinding)
{
  _DWORD RpcCallAttributes[2]; // [rsp+20h] [rbp-88h] BYREF
  _BYTE v4[56]; // [rsp+28h] [rbp-80h] BYREF
  unsigned int v5; // [rsp+60h] [rbp-48h]

  RpcCallAttributes[0] = 2;
  RpcCallAttributes[1] = 16;
  memset_0(v4, 0, 0x68uLL);
  RpcServerInqCallAttributesW(ClientBinding, RpcCallAttributes);
  return v5;
}
