/*
 * XREFs of WmsgSendMessage
 * Callers:
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z
 *     WlSecureDesktoprSimulateSAS
 * Callees:
 *     WmsgpConnect
 *     WmsgpDisconnect
 *     WmsgpSendMessage
 */

__int64 __fastcall WmsgSendMessage(unsigned int a1, int a2, __int64 a3, RPC_STATUS *a4)
{
  unsigned int v6; // ebx
  __int64 v7; // r8
  RPC_BINDING_HANDLE Binding[3]; // [rsp+20h] [rbp-18h] BYREF

  Binding[0] = 0LL;
  v6 = WmsgpConnect(a1, Binding);
  if ( !v6 )
  {
    v6 = WmsgpSendMessage((__int64)Binding[0], a2, v7, a4);
    WmsgpDisconnect(Binding);
  }
  return v6;
}
