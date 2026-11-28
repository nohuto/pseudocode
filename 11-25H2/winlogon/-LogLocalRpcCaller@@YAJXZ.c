/*
 * XREFs of ?LogLocalRpcCaller@@YAJXZ @ 0x14003E128
 * Callers:
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14005F480 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     WPP_SF_dd @ 0x140064B90 (WPP_SF_dd.c)
 *     ??_U@YAPEAX_K@Z @ 0x140065B88 (--_U@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x140065BD4 (--3@YAXPEAX_K@Z.c)
 *     WPP_SF_DS @ 0x140093084 (WPP_SF_DS.c)
 */

__int64 LogLocalRpcCaller(void)
{
  int LastError; // ebx
  bool v1; // sf
  HANDLE v2; // rdi
  __int64 *v3; // rsi
  NTSTATUS InformationProcess; // eax
  unsigned __int64 v5; // rdx
  ULONG ProcessInformationLength; // [rsp+40h] [rbp+8h] BYREF
  DWORD dwProcessId; // [rsp+48h] [rbp+10h] BYREF

  dwProcessId = 0;
  LastError = I_RpcBindingInqLocalClientPID(0LL, &dwProcessId);
  v1 = LastError < 0;
  if ( LastError > 0 )
    v1 = 1;
  if ( v1 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xA4u,
        (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids,
        LastError);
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
        v3 = (__int64 *)operator new[](ProcessInformationLength);
        InformationProcess = NtQueryInformationProcess(
                               v2,
                               ProcessCommandLineInformation,
                               v3,
                               ProcessInformationLength,
                               0LL);
        LastError = InformationProcess | 0x10000000;
        if ( InformationProcess >= 0
          && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_DS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            162,
            (unsigned int)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids,
            dwProcessId,
            v3[1]);
        }
        operator delete(v3, v5);
      }
      CloseHandle(v2);
    }
    else
    {
      LastError = GetLastError();
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          163LL,
          &WPP_8db7074c3a363144fa3225136116bd81_Traceguids,
          dwProcessId);
      }
    }
  }
  return (unsigned int)LastError;
}
