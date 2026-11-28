/*
 * XREFs of WlSecureDesktoppRpcServerUninit @ 0x140027DE0
 * Callers:
 *     WlSecureDesktoppRpcServerInit @ 0x140027C2C (WlSecureDesktoppRpcServerInit.c)
 *     WlSecureDesktopiShutdown @ 0x1400607E4 (WlSecureDesktopiShutdown.c)
 * Callees:
 *     <none>
 */

RPC_STATUS WlSecureDesktoppRpcServerUninit()
{
  RPC_STATUS result; // eax

  result = 0;
  if ( dword_1400E5B38 )
  {
    result = RpcEpUnregister(&unk_1400B3350, qword_1400E5B30, &stru_1400E5670);
    if ( !result )
      dword_1400E5B38 = 0;
  }
  if ( qword_1400E5B30 )
  {
    result = RpcBindingVectorFree(&qword_1400E5B30);
    if ( !result )
      qword_1400E5B30 = 0LL;
  }
  if ( dword_1400E5B3C )
  {
    result = RpcServerUnregisterIf(&unk_1400B3350, 0LL, 1u);
    if ( !result )
      dword_1400E5B3C = 0;
  }
  return result;
}
