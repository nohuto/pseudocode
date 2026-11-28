/*
 * XREFs of WmsgkRpcSecurityCallback @ 0x140043900
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     memset_0 @ 0x140066DC0 (memset_0.c)
 */

__int64 __fastcall WmsgkRpcSecurityCallback(RPC_IF_HANDLE InterfaceUuid, void *Context)
{
  _DWORD RpcCallAttributes[28]; // [rsp+20h] [rbp-88h] BYREF

  memset_0(RpcCallAttributes, 0, sizeof(RpcCallAttributes));
  RpcCallAttributes[0] = 2;
  RpcCallAttributes[1] = 0;
  if ( RpcServerInqCallAttributesW(Context, RpcCallAttributes) )
    return 5LL;
  else
    return RpcCallAttributes[13] == 0 ? 5 : 0;
}
