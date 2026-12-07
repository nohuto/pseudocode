/*
 * XREFs of I_WMsgSendPSPMessage
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

RPC_STATUS __fastcall I_WMsgSendPSPMessage(
        PRPC_ASYNC_STATE pAsync,
        RPC_BINDING_HANDLE BindingHandle,
        unsigned int a3,
        __int128 *a4)
{
  __int128 v4; // xmm0
  unsigned int v7; // edx
  RPC_STATUS result; // eax
  unsigned int v9; // [rsp+30h] [rbp-38h] BYREF
  __int128 v10; // [rsp+38h] [rbp-30h] BYREF

  v4 = *a4;
  v9 = 0;
  v10 = v4;
  if ( !RpcServerTestCancel(BindingHandle) )
  {
    v7 = 1818;
    return RpcAsyncAbortCall(pAsync, v7);
  }
  result = ((__int64 (__fastcall *)(_QWORD, __int128 *, PRPC_ASYNC_STATE, unsigned int *))qword_1400E4AF0)(
             a3,
             &v10,
             pAsync,
             &v9);
  if ( result )
  {
    v7 = v9;
    if ( !v9 )
    {
      return RpcAsyncCompleteCall(pAsync, 0LL);
    }
    return RpcAsyncAbortCall(pAsync, v7);
  }
  return result;
}
