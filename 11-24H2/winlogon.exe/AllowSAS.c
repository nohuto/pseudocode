/*
 * XREFs of ?AllowSAS@@YAHXZ
 * Callers:
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 * Callees:
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 AllowSAS(void)
{
  unsigned int v0; // ebx
  RPC_STATUS v1; // eax
  NTSTATUS v2; // eax
  NTSTATUS v3; // eax
  unsigned int v4; // r9d
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  unsigned __int16 v6; // dx
  unsigned int TokenInformation; // [rsp+60h] [rbp+28h] BYREF
  unsigned int Pid; // [rsp+68h] [rbp+30h] BYREF
  ULONG ReturnLength; // [rsp+70h] [rbp+38h] BYREF
  HANDLE TokenHandle; // [rsp+78h] [rbp+40h] BYREF

  v0 = 0;
  if ( RtlGetActiveConsoleId() != NtCurrentPeb()->SessionId )
  {
    return 1;
  }
  Pid = 0;
  v1 = I_RpcBindingInqLocalClientPID(0LL, &Pid);
  if ( v1 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x11u, (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids, v1);
    }
    return v0;
  }
  if ( Pid == GetCurrentProcessId() )
  {
    return 1;
  }
  ReturnLength = 4;
  Pid = CMachine::GetMachinePolicy(qword_1400E4DB8, L"SoftwareSASGeneration", 2u);
  if ( !RpcImpersonateClient(0LL) )
  {
    TokenHandle = 0LL;
    TokenInformation = 0;
    v2 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 8u, 1u, &TokenHandle);
    if ( v2 < 0 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xFu, (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids, v2);
      }
      goto LABEL_41;
    }
    v3 = NtQueryInformationToken(TokenHandle, TokenSessionId, &TokenInformation, 4u, &ReturnLength);
    if ( v3 < 0 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xEu, (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids, v3);
      }
      goto LABEL_36;
    }
    v4 = Pid;
    if ( (Pid & 1) != 0 )
    {
      if ( !TokenInformation )
      {
        goto LABEL_18;
      }
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
LABEL_14:
        if ( (v4 & 2) != 0 )
        {
          v4 = TokenInformation;
          if ( TokenInformation == NtCurrentPeb()->SessionId )
          {
            TokenInformation = 0;
            ReturnLength = 4;
            if ( NtQueryInformationToken(TokenHandle, TokenUIAccess, &TokenInformation, 4u, &ReturnLength) < 0 )
            {
LABEL_36:
              CloseHandle(TokenHandle);
LABEL_41:
              RpcRevertToSelf();
              return v0;
            }
            if ( !TokenInformation )
            {
              if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                && WPP_GLOBAL_Control->Level >= 4u )
              {
                WPP_SF_(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids);
              }
              goto LABEL_36;
            }
LABEL_18:
            v0 = 1;
            goto LABEL_36;
          }
          v5 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || WPP_GLOBAL_Control->Level < 4u )
          {
            goto LABEL_36;
          }
          v6 = 12;
        }
        else
        {
          if ( v5 == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || (v5->Flags[0] & 1) == 0 || v5->Level < 4u )
          {
            goto LABEL_36;
          }
          v6 = 13;
        }
        WPP_SF_d(v5->Logger, v6, (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids, v4);
        goto LABEL_36;
      }
      WPP_SF_d(
        WPP_GLOBAL_Control->Logger,
        0xAu,
        (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids,
        TokenInformation);
      v4 = Pid;
    }
    v5 = WPP_GLOBAL_Control;
    goto LABEL_14;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x10u, (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids);
  }
  return v0;
}
