/*
 * XREFs of IsRpcCallerLocalSystem @ 0x140035C70
 * Callers:
 *     WmsgRpcSecurityCallback @ 0x140035C50 (WmsgRpcSecurityCallback.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     WPP_SF_s @ 0x14003EC94 (WPP_SF_s_ea_14003EC94.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 */

_BOOL8 IsRpcCallerLocalSystem()
{
  int v0; // ebx
  RPC_STATUS IsClientLocal; // eax
  CUser *v2; // rcx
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
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v3 = 12;
LABEL_15:
      WPP_SF_d(*((_QWORD *)v2 + 2), v3, (__int64)&WPP_809920f00406303c4ef054ac00db20a5_Traceguids, IsClientLocal);
    }
  }
  else if ( ClientLocalFlag )
  {
    IsClientLocal = RpcImpersonateClient(0LL);
    if ( IsClientLocal )
    {
      v2 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v3 = 14;
        goto LABEL_15;
      }
    }
    else
    {
      v0 = 1;
      if ( CheckTokenMembership(0LL, &unk_1400B9FC0, &IsMember) )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v4 = "TRUE";
          if ( !IsMember )
            v4 = "FALSE";
          WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_809920f00406303c4ef054ac00db20a5_Traceguids, v4, 1);
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_809920f00406303c4ef054ac00db20a5_Traceguids);
        }
        IsMember = 0;
      }
    }
  }
  else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_809920f00406303c4ef054ac00db20a5_Traceguids);
  }
  if ( v0
    && RpcRevertToSelf()
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_809920f00406303c4ef054ac00db20a5_Traceguids);
  }
  return IsMember;
}
