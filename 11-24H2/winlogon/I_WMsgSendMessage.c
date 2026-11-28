/*
 * XREFs of I_WMsgSendMessage @ 0x140036CB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400B2010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

RPC_STATUS __fastcall I_WMsgSendMessage(
        PRPC_ASYNC_STATE pAsync,
        RPC_BINDING_HANDLE BindingHandle,
        unsigned int a3,
        unsigned int a4,
        char a5)
{
  __int64 (__fastcall *v8)(_QWORD, _QWORD, PRPC_ASYNC_STATE, unsigned int *); // rax
  RPC_STATUS result; // eax
  unsigned int v10; // edx
  unsigned int ExceptionCode[6]; // [rsp+30h] [rbp-18h] BYREF

  ExceptionCode[0] = 0;
  if ( !RpcServerTestCancel(BindingHandle) )
  {
    v10 = 1818;
    return RpcAsyncAbortCall(pAsync, v10);
  }
  v8 = (__int64 (__fastcall *)(_QWORD, _QWORD, PRPC_ASYNC_STATE, unsigned int *))qword_1400E5B80;
  if ( (a5 & 1) == 0 )
    v8 = (__int64 (__fastcall *)(_QWORD, _QWORD, PRPC_ASYNC_STATE, unsigned int *))qword_1400E5B50;
  result = v8(a3, a4, pAsync, ExceptionCode);
  if ( result )
  {
    v10 = ExceptionCode[0];
    if ( !ExceptionCode[0] )
      return RpcAsyncCompleteCall(pAsync, 0LL);
    return RpcAsyncAbortCall(pAsync, v10);
  }
  return result;
}
