/*
 * XREFs of ?ExecuteSetup@@YAKPEAX@Z
 * Callers:
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z
 * Callees:
 *     ?GetTiToken@@YAHPEAPEAX@Z
 *     ?PrepareSetupExecution@@YAXPEAGKPEAK@Z
 *     ?SetSetupExitCode@@YAXPEAK@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?UpdateRegistryItem@@YAXPEAU_REG_CHANGE@@@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_DS
 *     WPP_SF_S
 */

__int64 __fastcall ExecuteSetup(__int64 a1)
{
  struct _REG_CHANGE *v2; // rbx
  __int64 v3; // rdi
  __int64 v4; // rdx
  const char *v5; // rdi
  SHORT AsyncKeyState; // bx
  SHORT v7; // ax
  const wchar_t *v8; // r9
  int ProcessInternalW; // ebx
  DWORD v10; // eax
  int v11; // ebx
  DWORD v12; // eax
  DWORD v13; // r9d
  CUser *v14; // rcx
  unsigned __int16 v15; // dx
  DWORD LastError; // eax
  __int64 v18; // [rsp+28h] [rbp-D8h]
  __int64 v19; // [rsp+30h] [rbp-D0h]
  HANDLE hObject; // [rsp+60h] [rbp-A0h] BYREF
  DWORD ExitCode; // [rsp+68h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-90h] BYREF
  HANDLE hHandle[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v24; // [rsp+88h] [rbp-78h]
  __int64 v25; // [rsp+90h] [rbp-70h] BYREF
  int v26; // [rsp+A0h] [rbp-60h] BYREF
  const char *v27; // [rsp+A8h] [rbp-58h]
  const wchar_t *v28; // [rsp+B0h] [rbp-50h]
  const char *v29; // [rsp+B8h] [rbp-48h]
  int v30; // [rsp+DCh] [rbp-24h]
  __int16 v31; // [rsp+E0h] [rbp-20h]
  BYTE Data[2048]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 v33[1024]; // [rsp+910h] [rbp+810h] BYREF

  memset_0(Data, 0, sizeof(Data));
  v2 = (struct _REG_CHANGE *)&WinlogonSetupChanges;
  v24 = 0LL;
  hKey = 0LL;
  hObject = (HANDLE)-1LL;
  *(_OWORD *)hHandle = 0LL;
  v25 = -1LL;
  v3 = 6LL;
  do
  {
    UpdateRegistryItem(v2);
    v2 = (struct _REG_CHANGE *)((char *)v2 + 24);
    --v3;
  }
  while ( v3 );
  PrepareSetupExecution(Data, v4, &ExitCode);
  if ( dword_1400E5C50 != 1 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  if ( dword_1400E5C40 == 1 )
  {
    hKey = 0LL;
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
            0,
            0x2001Bu,
            &hKey) )
    {
      RegDeleteValueW(hKey, L"AutoAdminLogon");
    }
  }
  v5 = (const char *)Data;
  AsyncKeyState = GetAsyncKeyState(160);
  v7 = GetAsyncKeyState(161);
  if ( WinlogonDebugSetup )
  {
    v7 = 0x8000;
  }
  if ( ((AsyncKeyState | v7) & 0x8000u) != 0 )
  {
    v8 = L"-d";
    if ( v7 >= 0 )
    {
      v8 = (const wchar_t *)&pPassword;
    }
    StringCchPrintfW(v33, 1024LL, L"ntsd %s %s", v8, Data);
    v5 = (const char *)v33;
  }
  memset_0(&v26, 0, 0x68uLL);
  v26 = 104;
  v31 = 5;
  v27 = v5;
  v28 = L"winsta0\\Default";
  v29 = v5;
  v30 = 1;
  if ( !(unsigned int)GetTiToken(&hObject) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_8be5cbcfd434398dac5215b396888e3e_Traceguids, v5);
    }
    GetLastError();
  }
  LODWORD(v19) = 1024;
  LODWORD(v18) = 0;
  ProcessInternalW = CreateProcessInternalW(
                       (__int64)hObject,
                       0LL,
                       (__int64)v5,
                       0LL,
                       0LL,
                       v18,
                       v19,
                       a1,
                       0LL,
                       (__int64)&v26,
                       (__int64)hHandle,
                       (__int64)&v25);
  CloseHandle(hObject);
  if ( ProcessInternalW )
  {
    ExitCode = 0;
    CloseHandle(hHandle[1]);
    v11 = g_fWinPEMode != 0 ? 864000000 : -1;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_8be5cbcfd434398dac5215b396888e3e_Traceguids);
    }
    v12 = WaitForSingleObject(hHandle[0], v11);
    if ( v12 == 258 )
    {
      LODWORD(hObject) = 1460;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xDu,
          (__int64)&WPP_8be5cbcfd434398dac5215b396888e3e_Traceguids,
          v11);
      }
      goto LABEL_44;
    }
    if ( v12 == -1 )
    {
      LastError = GetLastError();
      LODWORD(hObject) = LastError;
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_44;
      }
      v15 = 14;
      v13 = LastError;
    }
    else
    {
      GetExitCodeProcess(hHandle[0], &ExitCode);
      v13 = ExitCode;
      LODWORD(hObject) = ExitCode;
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_44;
      }
      v15 = 15;
    }
    WPP_SF_d(*((_QWORD *)v14 + 2), v15, (__int64)&WPP_8be5cbcfd434398dac5215b396888e3e_Traceguids, v13);
LABEL_44:
    CloseHandle(hHandle[0]);
    goto LABEL_45;
  }
  v10 = GetLastError();
  LODWORD(hObject) = v10;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_DS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      (__int64)&WPP_8be5cbcfd434398dac5215b396888e3e_Traceguids,
      v10,
      v5);
  }
LABEL_45:
  SetSetupExitCode((unsigned int *)&hObject);
  return (unsigned int)hObject;
}
