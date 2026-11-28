/*
 * XREFs of WlSecureDesktoppRpcServerUninit @ 0x140027DE0
 * Callers:
 *     WlSecureDesktoppRpcServerInit @ 0x140027C2C (WlSecureDesktoppRpcServerInit.c)
 *     WlSecureDesktopiShutdown @ 0x140060A64 (WlSecureDesktopiShutdown.c)
 * Callees:
 *     <none>
 */

RPC_STATUS WlSecureDesktoppRpcServerUninit()
{
  RPC_STATUS result; // eax

  result = 0;
  if ( dword_1400E4B20 )
  {
    result = RpcEpUnregister(&unk_1400B2350, qword_1400E4B18, &stru_1400E4670);
    if ( !result )
      dword_1400E4B20 = 0;
  }
  if ( qword_1400E4B18 )
  {
    result = RpcBindingVectorFree(&qword_1400E4B18);
    if ( !result )
      qword_1400E4B18 = 0LL;
  }
  if ( dword_1400E4B24 )
  {
    result = RpcServerUnregisterIf(&unk_1400B2350, 0LL, 1u);
    if ( !result )
      dword_1400E4B24 = 0;
  }
  return result;
}
