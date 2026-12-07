/*
 * XREFs of WmsgGetSwitchUserLogonInfo
 * Callers:
 *     ?GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z
 * Callees:
 *     WmsgpConnect
 *     WmsgpDisconnect
 *     WmsgpGetSwitchUserLogonInfo
 */

__int64 __fastcall WmsgGetSwitchUserLogonInfo(unsigned int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int SwitchUserLogonInfo; // ebx
  RPC_BINDING_HANDLE Binding[3]; // [rsp+30h] [rbp-18h] BYREF

  Binding[0] = 0LL;
  SwitchUserLogonInfo = WmsgpConnect(a1, Binding);
  if ( !SwitchUserLogonInfo )
  {
    SwitchUserLogonInfo = WmsgpGetSwitchUserLogonInfo((__int64)Binding[0], a2, a3, a4, a5);
    WmsgpDisconnect(Binding);
  }
  return SwitchUserLogonInfo;
}
