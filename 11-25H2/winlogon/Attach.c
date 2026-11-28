/*
 * XREFs of Attach @ 0x1400A4484
 * Callers:
 *     ?WlpPeriodicBreak@@YAXPEAXE@Z @ 0x140073870 (-WlpPeriodicBreak@@YAXPEAXE@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000F1D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x140029C40 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     WPP_SF_dd @ 0x140064B90 (WPP_SF_dd.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     memset_0 @ 0x140067040 (memset_0.c)
 *     ?FoundDebugger@@YAHPEAGH@Z @ 0x1400A4090 (-FoundDebugger@@YAHPEAGH@Z.c)
 *     WPP_SF_SL @ 0x1400A4914 (WPP_SF_SL_ea_1400A4914.c)
 */

int Attach()
{
  DWORD v0; // edi
  int result; // eax
  HANDLE v2; // rsi
  int v3; // eax
  char LastError; // al
  int v5; // edx
  int v6; // r8d
  CUser *v7; // rcx
  unsigned __int16 v8; // dx
  PULONG ReturnLength; // [rsp+28h] [rbp-E0h]
  ULONG v10[2]; // [rsp+68h] [rbp-A0h] BYREF
  HANDLE TokenHandle; // [rsp+70h] [rbp-98h] BYREF
  __int64 ProcessInformation; // [rsp+78h] [rbp-90h] BYREF
  _PROCESS_INFORMATION ProcessInformation_8; // [rsp+80h] [rbp-88h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+98h] [rbp-70h] BYREF
  WCHAR CommandLine[264]; // [rsp+108h] [rbp+0h] BYREF
  char v16[528]; // [rsp+318h] [rbp+210h] BYREF

  v0 = g_AttachProcessId;
  result = FoundDebugger(v16);
  if ( !result )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      return WPP_SF_d(
               *((_QWORD *)WPP_GLOBAL_Control + 2),
               0xEu,
               (__int64)&WPP_e10c96d05cf7373b02487e5d91a8da97_Traceguids,
               v0);
    }
    return result;
  }
  v2 = OpenProcess(0x400u, 0, v0);
  if ( v2 )
  {
    v10[0] = 0;
    ProcessInformation = 0LL;
    v3 = NtQueryInformationProcess(v2, ProcessDebugPort, &ProcessInformation, 8u, v10);
    if ( v3 < 0 )
    {
      RtlNtStatusToDosError(v3);
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return CloseHandle(v2);
      }
      v8 = 19;
    }
    else
    {
      TokenHandle = 0LL;
      if ( OpenProcessToken(v2, 0x2000000u, &TokenHandle) )
      {
        memset_0(&StartupInfo.cb + 1, 0, 0x64uLL);
        StartupInfo.cb = 104;
        LODWORD(ReturnLength) = v0;
        memset(&ProcessInformation_8, 0, sizeof(ProcessInformation_8));
        StringCchPrintfW((unsigned __int16 *)CommandLine, 260LL, L"%s -d -p %d", v16, ReturnLength);
        if ( ProcessInformation )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xFu,
              (__int64)&WPP_e10c96d05cf7373b02487e5d91a8da97_Traceguids,
              v0);
          }
          StringCchCatW((unsigned __int16 *)CommandLine, 260LL, (char *)L" -pv");
        }
        if ( CreateProcessAsUserW(
               TokenHandle,
               0LL,
               CommandLine,
               0LL,
               0LL,
               0,
               0,
               0LL,
               0LL,
               &StartupInfo,
               &ProcessInformation_8) )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x10u,
              (__int64)&WPP_e10c96d05cf7373b02487e5d91a8da97_Traceguids);
          }
          CloseHandle(ProcessInformation_8.hThread);
          CloseHandle(ProcessInformation_8.hProcess);
        }
        else
        {
          LastError = GetLastError();
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_SL(*((_QWORD *)WPP_GLOBAL_Control + 2), v5, v6, (unsigned int)CommandLine, LastError);
          }
        }
        CloseHandle(TokenHandle);
        return CloseHandle(v2);
      }
      GetLastError();
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return CloseHandle(v2);
      }
      v8 = 18;
    }
    WPP_SF_dd(*((_QWORD *)v7 + 2), v8, (__int64)&WPP_e10c96d05cf7373b02487e5d91a8da97_Traceguids, v0);
    return CloseHandle(v2);
  }
  result = GetLastError();
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    return WPP_SF_dd(
             *((_QWORD *)WPP_GLOBAL_Control + 2),
             0x14u,
             (__int64)&WPP_e10c96d05cf7373b02487e5d91a8da97_Traceguids,
             v0);
  }
  return result;
}
