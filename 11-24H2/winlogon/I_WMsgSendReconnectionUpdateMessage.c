/*
 * XREFs of I_WMsgSendReconnectionUpdateMessage @ 0x1400A58D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400B2010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

RPC_STATUS __fastcall I_WMsgSendReconnectionUpdateMessage(
        PRPC_ASYNC_STATE pAsync,
        RPC_BINDING_HANDLE BindingHandle,
        __int128 *a3)
{
  __int128 v3; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  unsigned int v10; // edx
  RPC_STATUS result; // eax
  unsigned int v12; // [rsp+20h] [rbp-78h] BYREF
  _OWORD v13[6]; // [rsp+28h] [rbp-70h] BYREF

  v3 = *a3;
  v12 = 0;
  v5 = a3[1];
  v13[0] = v3;
  v6 = a3[2];
  v13[1] = v5;
  v7 = a3[3];
  v13[2] = v6;
  v8 = a3[4];
  v13[3] = v7;
  v9 = a3[5];
  v13[4] = v8;
  v13[5] = v9;
  if ( !RpcServerTestCancel(BindingHandle) )
  {
    v10 = 1818;
    return RpcAsyncAbortCall(pAsync, v10);
  }
  result = ((__int64 (__fastcall *)(_OWORD *, PRPC_ASYNC_STATE, unsigned int *))qword_1400E5B68)(v13, pAsync, &v12);
  if ( result )
  {
    v10 = v12;
    if ( !v12 )
      return RpcAsyncCompleteCall(pAsync, 0LL);
    return RpcAsyncAbortCall(pAsync, v10);
  }
  return result;
}
