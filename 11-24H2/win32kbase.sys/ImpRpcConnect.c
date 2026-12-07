/*
 * XREFs of ImpRpcConnect
 * Callers:
 *     ImSessionStart
 * Callees:
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 ImpRpcConnect()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 InputMonitorSessionState; // r14
  _QWORD *v3; // rsi
  RPC_BINDING_HANDLE *v4; // r14
  RPC_STATUS v5; // eax
  CLIENT_CALL_RETURN v6; // rbx
  bool v7; // cc
  RPC_BINDING_HANDLE Binding; // [rsp+38h] [rbp-E0h] BYREF
  __int64 v10; // [rsp+40h] [rbp-D8h] BYREF
  CLIENT_CALL_RETURN v11; // [rsp+48h] [rbp-D0h]
  RPC_BINDING_HANDLE *v12; // [rsp+50h] [rbp-C8h]
  __int64 v13; // [rsp+58h] [rbp-C0h]
  RPC_BINDING_HANDLE_SECURITY_V1_W Security; // [rsp+60h] [rbp-B8h] BYREF
  _DWORD v15[4]; // [rsp+88h] [rbp-90h] BYREF
  __int128 v16; // [rsp+98h] [rbp-80h]
  PSID SeLocalSystemSid; // [rsp+A8h] [rbp-70h]
  __int128 v18; // [rsp+B0h] [rbp-68h]
  RPC_BINDING_HANDLE_TEMPLATE_V1_W Template; // [rsp+C0h] [rbp-58h] BYREF
  RPC_BINDING_HANDLE_OPTIONS_V1 Options; // [rsp+F8h] [rbp-20h] BYREF

  *(&Security.Version + 1) = 0;
  InputMonitorSessionState = W32GetInputMonitorSessionState();
  if ( !InputMonitorSessionState )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0);
  }
  v3 = (_QWORD *)(InputMonitorSessionState + 8);
  v13 = InputMonitorSessionState + 8;
  if ( *(_QWORD *)(InputMonitorSessionState + 8) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0);
  }
  v4 = (RPC_BINDING_HANDLE *)(InputMonitorSessionState + 16);
  v12 = v4;
  if ( *v4 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0);
  }
  v10 = 0LL;
  Binding = 0LL;
  *(_QWORD *)(&Template.ProtocolSequence + 1) = 0LL;
  HIDWORD(Template.NetworkAddress) = 0;
  Template.u1.Reserved = 0LL;
  *(_QWORD *)(&Security.Version + 1) = 0LL;
  HIDWORD(Security.ServerPrincName) = 0;
  Security.AuthIdentity = 0LL;
  v16 = 0LL;
  v18 = 0LL;
  Options.CallTimeout = 0;
  Template.Version = 1;
  Template.Flags = 1;
  Template.ProtocolSequence = 3;
  Template.StringEndpoint = L"imsfk";
  Template.ObjectUuid = (UUID)xmmword_140254824;
  v15[0] = 5;
  v15[2] = 0;
  v15[3] = 3;
  SeLocalSystemSid = SeExports->SeLocalSystemSid;
  v15[1] = 17;
  Security.Version = 1;
  Security.AuthnLevel = 6;
  Security.AuthnSvc = 20;
  Security.SecurityQos = (RPC_SECURITY_QOS *)v15;
  Options.Version = 1;
  Options.Flags = 2;
  Options.ComTimeout = 5;
  v5 = RpcBindingCreateW(&Template, &Security, &Options, &Binding);
  LODWORD(v6.Pointer) = v5;
  v7 = v5 <= 0;
  if ( v5 || (v5 = RpcBindingBind(0LL, Binding, &unk_140254820), LODWORD(v6.Pointer) = v5, v7 = v5 <= 0, v5) )
  {
    if ( !v7 )
    {
      LODWORD(v6.Pointer) = (unsigned __int16)v5 | 0xC0070000;
    }
  }
  else
  {
    v11.Simple = 0LL;
    v6.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 2u, 0LL, Binding, &v10).Pointer;
    v11.Pointer = v6.Pointer;
    if ( SLODWORD(v6.Simple) >= 0 )
    {
      *v3 = v10;
      *v4 = Binding;
      Binding = 0LL;
      v10 = 0LL;
    }
  }
  if ( v10 )
  {
    NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 1u, 0LL, &v10);
  }
  if ( Binding )
  {
    RpcBindingFree(&Binding);
  }
  return LODWORD(v6.Pointer);
}
