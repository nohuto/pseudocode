/*
 * XREFs of ?LogLocalRpcCaller@@YAJXZ
 * Callers:
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ??_U@YAPEAX_K@Z
 *     WPP_SF_d
 *     WPP_SF_dd
 *     WPP_SF_DS
 */

__int64 LogLocalRpcCaller(void)
{
  int LastError; // ebx
  bool v1; // sf
  HANDLE v2; // rdi
  const char **v3; // rsi
  NTSTATUS InformationProcess; // eax
  ULONG ProcessInformationLength; // [rsp+40h] [rbp+8h] BYREF
  DWORD dwProcessId; // [rsp+48h] [rbp+10h] BYREF

  dwProcessId = 0;
  LastError = I_RpcBindingInqLocalClientPID(0LL, &dwProcessId);
  v1 = LastError < 0;
  if ( LastError > 0 )
  {
    v1 = 1;
  }
  if ( v1 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
      && WPP_GLOBAL_Control->Level >= 5u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xA4u, (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids, LastError);
    }
  }
  else
  {
    v2 = OpenProcess(0x1000u, 0, dwProcessId);
    if ( v2 )
    {
      ProcessInformationLength = 0;
      LastError = NtQueryInformationProcess(v2, ProcessCommandLineInformation, 0LL, 0, &ProcessInformationLength);
      if ( LastError == -1073741820 && ProcessInformationLength > 0x10 )
      {
        v3 = (const char **)operator new[](ProcessInformationLength);
        InformationProcess = NtQueryInformationProcess(
                               v2,
                               ProcessCommandLineInformation,
                               v3,
                               ProcessInformationLength,
                               0LL);
        LastError = InformationProcess | 0x10000000;
        if ( InformationProcess >= 0
          && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
          && WPP_GLOBAL_Control->Level >= 5u )
        {
          WPP_SF_DS(
            WPP_GLOBAL_Control->Logger,
            0xA2u,
            (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids,
            dwProcessId,
            v3[1]);
        }
        operator delete(v3);
      }
      CloseHandle(v2);
    }
    else
    {
      LastError = GetLastError();
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
        && WPP_GLOBAL_Control->Level >= 5u )
      {
        WPP_SF_dd(
          WPP_GLOBAL_Control->Logger,
          0xA3u,
          (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids,
          dwProcessId,
          LastError);
      }
    }
  }
  return (unsigned int)LastError;
}
