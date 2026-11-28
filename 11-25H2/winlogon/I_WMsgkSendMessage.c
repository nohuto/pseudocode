/*
 * XREFs of I_WMsgkSendMessage @ 0x140039D70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400B1010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

RPC_STATUS __fastcall I_WMsgkSendMessage(
        PRPC_ASYNC_STATE pAsync,
        RPC_BINDING_HANDLE BindingHandle,
        unsigned int a3,
        unsigned int a4)
{
  RPC_STATUS result; // eax
  unsigned int v8; // edx
  unsigned int ExceptionCode[6]; // [rsp+30h] [rbp-18h] BYREF

  ExceptionCode[0] = 0;
  if ( !RpcServerTestCancel(BindingHandle) )
  {
    v8 = 1818;
    return RpcAsyncAbortCall(pAsync, v8);
  }
  result = ((__int64 (__fastcall *)(_QWORD, _QWORD, PRPC_ASYNC_STATE, unsigned int *))qword_1400E4B58)(
             a3,
             a4,
             pAsync,
             ExceptionCode);
  if ( !result )
    return result;
  v8 = ExceptionCode[0];
  if ( ExceptionCode[0] )
    return RpcAsyncAbortCall(pAsync, v8);
  return RpcAsyncCompleteCall(pAsync, 0LL);
}
