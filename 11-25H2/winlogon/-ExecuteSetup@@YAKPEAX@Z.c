/*
 * XREFs of ?ExecuteSetup@@YAKPEAX@Z @ 0x140092414
 * Callers:
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x140099804 (-WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000F1D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WPP_SF_S @ 0x140011B80 (WPP_SF_S.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x140065370 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     memset_0 @ 0x140067040 (memset_0.c)
 *     ?GetTiToken@@YAHPEAPEAX@Z @ 0x14009284C (-GetTiToken@@YAHPEAPEAX@Z.c)
 *     ?UpdateRegistryItem@@YAXPEAU_REG_CHANGE@@@Z @ 0x140092BB4 (-UpdateRegistryItem@@YAXPEAU_REG_CHANGE@@@Z.c)
 *     WPP_SF_DS @ 0x140093084 (WPP_SF_DS.c)
 *     ?PrepareSetupExecution@@YAXPEAGKPEAK@Z @ 0x1400A8EC4 (-PrepareSetupExecution@@YAXPEAGKPEAK@Z.c)
 *     ?SetSetupExitCode@@YAXPEAK@Z @ 0x1400A9114 (-SetSetupExitCode@@YAXPEAK@Z.c)
 *     _alloca_probe @ 0x1400AC360 (_alloca_probe.c)
 */

__int64 __fastcall ExecuteSetup(void *a1)
{
  struct _REG_CHANGE *v2; // rbx
  __int64 v3; // rdi
  unsigned int v4; // edx
  const char *v5; // rdi
  SHORT AsyncKeyState; // bx
  SHORT v7; // ax
  const wchar_t *v8; // r9
  int v9; // ebx
  DWORD v10; // eax
  int v11; // ebx
  DWORD v12; // eax
  DWORD v13; // r9d
  CUser *v14; // rcx
  unsigned __int16 v15; // dx
  DWORD LastError; // eax
  HANDLE hObject; // [rsp+60h] [rbp-A0h] BYREF
  DWORD ExitCode; // [rsp+68h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-90h] BYREF
  HANDLE hHandle[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v22; // [rsp+88h] [rbp-78h]
  __int64 v23; // [rsp+90h] [rbp-70h] BYREF
  int v24; // [rsp+A0h] [rbp-60h] BYREF
  const char *v25; // [rsp+A8h] [rbp-58h]
  const wchar_t *v26; // [rsp+B0h] [rbp-50h]
  const char *v27; // [rsp+B8h] [rbp-48h]
  int v28; // [rsp+DCh] [rbp-24h]
  __int16 v29; // [rsp+E0h] [rbp-20h]
  BYTE Data[2048]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 v31[1024]; // [rsp+910h] [rbp+810h] BYREF

  memset_0(Data, 0, sizeof(Data));
  v2 = (struct _REG_CHANGE *)&WinlogonSetupChanges;
  v22 = 0LL;
  hKey = 0LL;
  hObject = (HANDLE)-1LL;
  *(_OWORD *)hHandle = 0LL;
  v23 = -1LL;
  v3 = 6LL;
  do
  {
    UpdateRegistryItem(v2);
    v2 = (struct _REG_CHANGE *)((char *)v2 + 24);
    --v3;
  }
  while ( v3 );
  PrepareSetupExecution(Data, v4, &ExitCode);
  if ( dword_1400E4C54 != 1 )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  if ( dword_1400E4C40 == 1 )
  {
    hKey = 0LL;
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
            0,
            0x2001Bu,
            &hKey) )
      RegDeleteValueW(hKey, L"AutoAdminLogon");
  }
  v5 = (const char *)Data;
  AsyncKeyState = GetAsyncKeyState(160);
  v7 = GetAsyncKeyState(161);
  if ( WinlogonDebugSetup )
    v7 = 0x8000;
  if ( ((AsyncKeyState | v7) & 0x8000u) != 0 )
  {
    v8 = L"-d";
    if ( v7 >= 0 )
      v8 = (const wchar_t *)&pPassword;
    StringCchPrintfW(v31, 1024LL, L"ntsd %s %s", v8, Data);
    v5 = (const char *)v31;
  }
  memset_0(&v24, 0, 0x68uLL);
  v24 = 104;
  v29 = 5;
  v25 = v5;
  v26 = L"winsta0\\Default";
  v27 = v5;
  v28 = 1;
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
  v9 = CreateProcessInternalW(hObject, 0LL, v5, 0LL, 0LL, 0, 1024, a1, 0LL, &v24, hHandle, &v23);
  CloseHandle(hObject);
  if ( v9 )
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
      11,
      (unsigned int)&WPP_8be5cbcfd434398dac5215b396888e3e_Traceguids,
      v10,
      (__int64)v5);
  }
LABEL_45:
  SetSetupExitCode((unsigned int *)&hObject);
  return (unsigned int)hObject;
}
