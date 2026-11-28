/*
 * XREFs of WmsgpDisconnect @ 0x1400AACD0
 * Callers:
 *     ?ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z @ 0x14009A6FC (-ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z.c)
 *     WmsgGetSwitchUserLogonInfo @ 0x1400AA98C (WmsgGetSwitchUserLogonInfo.c)
 *     WmsgSendMessage @ 0x1400AAA04 (WmsgSendMessage.c)
 *     WmsgSendReconnectionUpdateMessage @ 0x1400AAA64 (WmsgSendReconnectionUpdateMessage.c)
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
      *Binding = 0LL;
  }
  return result;
}
