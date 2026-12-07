/*
 * XREFs of WmsgpDisconnect
 * Callers:
 *     ?ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z
 *     WmsgGetSwitchUserLogonInfo
 *     WmsgSendMessage
 *     WmsgSendReconnectionUpdateMessage
 * Callees:
 *     <none>
 */

RPC_STATUS __fastcall WmsgpDisconnect(RPC_BINDING_HANDLE *Binding)
{
  RPC_STATUS result; // eax

  result = RpcBindingUnbind(*Binding);
  if ( !result )
  {
    result = RpcBindingFree(Binding);
    if ( !result )
    {
      *Binding = 0LL;
    }
  }
  return result;
}
