/*
 * XREFs of ?WppStart@@YAKEK@Z @ 0x140033460
 * Callers:
 *     WinMain @ 0x14005AD20 (WinMain.c)
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14005F480 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WlpPeriodicBreak@@YAXPEAXE@Z @ 0x140073870 (-WlpPeriodicBreak@@YAXPEAXE@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140011DC0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1400413B0 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     WppQueryLogger @ 0x140064704 (WppQueryLogger.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     memset_0 @ 0x140067040 (memset_0.c)
 *     ?WppGrowBuf@@YAKPEAPEAXK@Z @ 0x1400739B8 (-WppGrowBuf@@YAKPEAPEAXK@Z.c)
 */

__int64 __fastcall WppStart(char a1, unsigned int a2)
{
  PEVENT_TRACE_PROPERTIES v4; // rdi
  bool v5; // r14
  bool v6; // r15
  unsigned __int32 v7; // esi
  unsigned int v8; // eax
  __int64 Logger; // rax
  __int64 v10; // rax
  WCHAR *v11; // rcx
  int v12; // ecx
  unsigned __int64 v13; // r14
  __int64 v14; // rbx
  TRACEHANDLE v15; // rcx
  __int16 SystemInformation; // [rsp+4Ch] [rbp-ACh] BYREF
  BYTE Data[8]; // [rsp+50h] [rbp-A8h] BYREF
  PEVENT_TRACE_PROPERTIES Properties; // [rsp+58h] [rbp-A0h] BYREF
  DWORD cbData; // [rsp+60h] [rbp-98h] BYREF
  DWORD Type; // [rsp+64h] [rbp-94h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-90h] BYREF
  unsigned __int64 v23; // [rsp+70h] [rbp-88h] BYREF
  __int64 v24; // [rsp+78h] [rbp-80h]
  WCHAR *v25; // [rsp+80h] [rbp-78h]
  __int64 v26; // [rsp+88h] [rbp-70h]
  _ENABLE_TRACE_PARAMETERS EnableParameters; // [rsp+90h] [rbp-68h] BYREF

  v4 = 0LL;
  Properties = 0LL;
  v5 = 0;
  *(_DWORD *)Data = 0;
  v24 = 259LL;
  v23 = 0LL;
  memset(&EnableParameters, 0, sizeof(EnableParameters));
  SystemInformation = 0;
  NtQuerySystemInformation(SystemKernelDebuggerInformation, &SystemInformation, 2u, 0LL);
  v6 = 1;
  if ( !(_BYTE)SystemInformation )
  {
    v4 = Properties;
    v5 = 0;
    if ( !NtCurrentPeb()->BeingDebugged )
      v6 = 0;
  }
  hKey = 0LL;
  v7 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\CurrentControlSet\\Control\\Winlogon", 0, 0x20019u, &hKey);
  if ( !v7 )
  {
    Type = 0;
    cbData = 4;
    v7 = RegQueryValueExW(hKey, L"TracingControlLevel", 0LL, &Type, Data, &cbData);
    RegCloseKey(hKey);
    v5 = v7 == 0;
  }
  if ( !a1 )
  {
    if ( s_WppManualOverride )
    {
LABEL_11:
      LOBYTE(a2) = 1;
      goto LABEL_12;
    }
    if ( !v5 )
      goto LABEL_48;
    v8 = *(_DWORD *)Data;
    if ( *(_DWORD *)Data == s_WppControlLevel )
      goto LABEL_48;
LABEL_10:
    s_WppControlLevel = v8;
    goto LABEL_11;
  }
  if ( s_WppManualOverride )
    goto LABEL_11;
  if ( v5 )
  {
    v8 = *(_DWORD *)Data;
    goto LABEL_10;
  }
  if ( a2 )
  {
    s_WppControlLevel = a2;
    goto LABEL_11;
  }
  if ( !v6 )
    goto LABEL_48;
  s_WppControlLevel = 4;
LABEL_12:
  Logger = WppQueryLogger();
  if ( !s_WppLogger )
    s_WppLogger = Logger;
  v10 = 14LL;
  v26 = 14LL;
  v11 = s_WppLogFileName;
  v25 = s_WppLogFileName;
  while ( v10 && *v11 )
  {
    v25 = ++v11;
    v26 = --v10;
  }
  v12 = 0;
  if ( !v10 )
    v12 = -2147024809;
  if ( v12 >= 0 )
    v24 = 14 - v10;
  else
    v24 = 0LL;
  if ( v12 < 0 )
  {
    v24 = 0LL;
    goto LABEL_48;
  }
  if ( (int)StringCchLengthW((const unsigned __int16 *)s_WppLogSessionName, 0xAuLL, &v23) >= 0 )
  {
    v13 = v23;
    v23 = (unsigned int)(2 * v23 + 122);
    v14 = v24;
    v7 = WppGrowBuf((void **)&Properties, v23 + 2 * (v24 + 1));
    v4 = Properties;
    if ( !v7 )
    {
      memset_0(Properties, 0, sizeof(_EVENT_TRACE_PROPERTIES));
      v4->Wnode.BufferSize = 2 * (v13 + v14) + 124;
      v4->Wnode.Flags = 0x20000;
      v4->Wnode.ClientContext = 2;
      v4->BufferSize = 3;
      v4->MinimumBuffers = 10;
      v4->LogFileMode = 268435458;
      if ( !s_WppLogger )
      {
        v4->MaximumFileSize = 5;
        v4->LogFileNameOffset = 120;
        StringCchCopyW((char *)&v4[1], v14 + 1, (char *)s_WppLogFileName);
      }
      v4->LoggerNameOffset = 2 * v14 + 122;
      StringCchCopyW((char *)v4 + (unsigned int)(2 * v14 + 122), v13 + 1, (char *)s_WppLogSessionName);
      if ( (_BYTE)a2 && v6 )
      {
        v4->LogFileMode |= 0x80000u;
        v4->FlushTimer = 5;
      }
      v15 = s_WppLogger;
      if ( s_WppLogger )
      {
        ControlTraceW(s_WppLogger, s_WppLogSessionName, v4, 2u);
      }
      else
      {
        if ( !s_WppControlLevel )
          goto LABEL_45;
        MoveFileExW(s_WppLogFileName, s_WppBackupFileName, s_WppLogger + 1);
        StartTraceW(&s_WppLogger, s_WppLogSessionName, v4);
      }
      v15 = s_WppLogger;
LABEL_45:
      if ( v15 )
      {
        memset(&EnableParameters, 0, sizeof(EnableParameters));
        EnableParameters.Version = 1;
        EnableTraceEx2(v15, &ProviderId, 1u, s_WppControlLevel, 0xFFFFFFFFuLL, 0LL, 0, &EnableParameters);
        memset(&EnableParameters, 0, sizeof(EnableParameters));
        EnableParameters.Version = 1;
        EnableTraceEx2(s_WppLogger, &stru_1400BEC90, 1u, s_WppControlLevel, 0xFFFFFFFFuLL, 0LL, 0, &EnableParameters);
        memset(&EnableParameters, 0, sizeof(EnableParameters));
        EnableParameters.Version = 1;
        EnableTraceEx2(s_WppLogger, &stru_1400BECA0, 1u, s_WppControlLevel, 0xFFFFFFFFuLL, 0LL, 0, &EnableParameters);
        memset(&EnableParameters, 0, sizeof(EnableParameters));
        EnableParameters.Version = 1;
        EnableTraceEx2(s_WppLogger, &stru_1400BEC80, 1u, s_WppControlLevel, 0xFFFFFFFFuLL, 0LL, 0, &EnableParameters);
        v7 = 0;
      }
      else
      {
        v7 = 13;
      }
    }
  }
LABEL_48:
  if ( v4 )
    LocalFree(v4);
  return v7;
}
