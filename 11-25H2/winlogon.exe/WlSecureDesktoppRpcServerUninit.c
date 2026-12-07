/*
 * XREFs of WlSecureDesktoppRpcServerUninit
 * Callers:
 *     WlSecureDesktopiShutdown
 *     WlSecureDesktoppRpcServerInit
 * Callees:
 *     <none>
 */

RPC_STATUS WlSecureDesktoppRpcServerUninit()
{
  RPC_STATUS result; // eax

  result = 0;
  if ( dword_1400E4AC0 )
  {
    result = RpcEpUnregister(&unk_1400B2350, qword_1400E4AB8, &stru_1400E4620);
    if ( !result )
    {
      dword_1400E4AC0 = 0;
    }
  }
  if ( qword_1400E4AB8 )
  {
    result = RpcBindingVectorFree(&qword_1400E4AB8);
    if ( !result )
    {
      qword_1400E4AB8 = 0LL;
    }
  }
  if ( dword_1400E4AC4 )
  {
    result = RpcServerUnregisterIf(&unk_1400B2350, 0LL, 1u);
    if ( !result )
    {
      dword_1400E4AC4 = 0;
    }
  }
  return result;
}
