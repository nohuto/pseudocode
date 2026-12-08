/*
 * XREFs of IsRpcCallerLocalSystem
 * Callers:
 *     WmsgRpcSecurityCallback
 * Callees:
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_s
 */

_BOOL8 IsRpcCallerLocalSystem()
{
  int v0; // ebx
  RPC_STATUS IsClientLocal; // eax
  WPP_TRACE_CONTROL_BLOCK *v2; // rcx
  unsigned __int16 v3; // dx
  const char *v4; // r9
  BOOL IsMember; // [rsp+40h] [rbp+8h] BYREF
  unsigned int ClientLocalFlag; // [rsp+48h] [rbp+10h] BYREF

  ClientLocalFlag = 0;
  IsMember = 0;
  v0 = 0;
  IsClientLocal = I_RpcBindingIsClientLocal(0LL, &ClientLocalFlag);
  if ( IsClientLocal )
  {
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      v3 = 12;
LABEL_15:
      WPP_SF_d(v2->Logger, v3, (__int64)&WPP_809920f00406303c4ef054ac00db20a5_Traceguids, IsClientLocal);
    }
  }
  else if ( ClientLocalFlag )
  {
    IsClientLocal = RpcImpersonateClient(0LL);
    if ( IsClientLocal )
    {
      v2 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        v3 = 14;
        goto LABEL_15;
      }
    }
    else
    {
      v0 = 1;
      if ( CheckTokenMembership(0LL, &unk_1400BAFE0, &IsMember) )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
          && WPP_GLOBAL_Control->Level >= 2u )
        {
          v4 = "TRUE";
          if ( !IsMember )
          {
            v4 = "FALSE";
          }
          WPP_SF_s(WPP_GLOBAL_Control->Logger, 0x10u, (__int64)&WPP_809920f00406303c4ef054ac00db20a5_Traceguids, v4);
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
          && WPP_GLOBAL_Control->Level >= 2u )
        {
          WPP_SF_(WPP_GLOBAL_Control->Logger, 0xFu, (__int64)&WPP_809920f00406303c4ef054ac00db20a5_Traceguids);
        }
        IsMember = 0;
      }
    }
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0xDu, (__int64)&WPP_809920f00406303c4ef054ac00db20a5_Traceguids);
  }
  if ( v0
    && RpcRevertToSelf()
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x11u, (__int64)&WPP_809920f00406303c4ef054ac00db20a5_Traceguids);
  }
  return IsMember;
}
