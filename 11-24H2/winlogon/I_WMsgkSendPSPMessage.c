/*
 * XREFs of I_WMsgkSendPSPMessage @ 0x140036D60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400B2010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

RPC_STATUS __fastcall I_WMsgkSendPSPMessage(
        PRPC_ASYNC_STATE pAsync,
        RPC_BINDING_HANDLE BindingHandle,
        unsigned int a3,
        __int128 *a4)
{
  __int128 v4; // xmm0
  RPC_STATUS result; // eax
  unsigned int v8; // edx
  unsigned int ExceptionCode; // [rsp+30h] [rbp-38h] BYREF
  __int128 v10; // [rsp+38h] [rbp-30h] BYREF

  v4 = *a4;
  ExceptionCode = 0;
  v10 = v4;
  if ( !RpcServerTestCancel(BindingHandle) )
  {
    v8 = 1818;
    return RpcAsyncAbortCall(pAsync, v8);
  }
  result = ((__int64 (__fastcall *)(_QWORD, __int128 *, PRPC_ASYNC_STATE, unsigned int *))qword_1400E5B60)(
             a3,
             &v10,
             pAsync,
             &ExceptionCode);
  if ( !result )
    return result;
  v8 = ExceptionCode;
  if ( ExceptionCode )
    return RpcAsyncAbortCall(pAsync, v8);
  return RpcAsyncCompleteCall(pAsync, 0LL);
}
