/*
 * XREFs of _RegisterLogonProcess
 * Callers:
 *     NtUserRegisterLogonProcess
 * Callees:
 *     ??0CLockProcessByPid@@QEAA@PEAXKKW4LockProcessOptions@@_K@Z
 *     ??1CLockProcessByPid@@QEAA@XZ
 *     ?GetProcessInfo@CLockProcessByPid@@QEBAPEAUtagPROCESSINFO@@XZ
 *     HasPrivilege
 *     ImSessionStart
 *     IsCurrentSessionServiceSession
 *     IVStartupWorkerThread
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 *     W32GetCurrentWin32kSessionId
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 *     WmsgpConnect
 */

_BOOL8 __fastcall RegisterLogonProcess(__int64 a1, unsigned int *a2)
{
  int v2; // ebx
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  HANDLE v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // ecx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 UserGdiSessionState; // rax
  int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  _EX_RUNDOWN_REF *UserSessionState; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  _EX_RUNDOWN_REF *v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rbx
  int CurrentWin32kSessionId; // eax
  __int64 v40; // rcx
  __int64 v41; // r9
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  unsigned __int64 ProcessInfo; // rax
  _BYTE v48[8]; // [rsp+30h] [rbp-68h] BYREF
  int v49; // [rsp+38h] [rbp-60h]
  unsigned __int8 v50; // [rsp+B0h] [rbp+18h]

  v2 = a1;
  v4 = (int)a1;
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 51056) )
  {
    v9 = *(HANDLE *)(W32GetUserSessionState(v6, v5) + 51056);
    if ( PsGetCurrentProcessId() != v9 )
    {
      v12 = 0x2000000;
LABEL_4:
      UserSetLastError(v12);
      return 0LL;
    }
    *(_QWORD *)(W32GetUserSessionState(v11, v10) + 51064) = v4;
    v15 = (unsigned int)Feature_WebThreatDefenseToggle__private_featureState;
    if ( (Feature_WebThreatDefenseToggle__private_featureState & 0x10) == 0 )
    {
      v50 = Feature_WebThreatDefenseToggle__private_featureState | 1;
      wil_details_FeatureReporting_ReportUsageToService(
        (__int64)&Feature_WebThreatDefenseToggle__private_descriptor,
        Feature_WebThreatDefenseToggle__private_featureState | 1,
        3,
        1LL);
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
        v50,
        3,
        (__int64)&Feature_WebThreatDefenseToggle__private_descriptor);
    }
    if ( *(_DWORD *)(W32GetUserSessionState(v15, v14) + 43752)
      || IsCurrentSessionServiceSession()
      || (UserGdiSessionState = W32GetUserGdiSessionState(v17),
          v19 = ImSessionStart(*(PVOID *)(UserGdiSessionState + 40)),
          v19 < 0) )
    {
      v19 = 0;
    }
    else
    {
      *(_DWORD *)(W32GetUserSessionState(v17, v16) + 43752) = 1;
    }
  }
  else
  {
    if ( !HasPrivilege(7LL, v5, v7, v8) )
    {
      v12 = 5;
      goto LABEL_4;
    }
    if ( (int)IVStartupWorkerThread(v21, v20) < 0 )
    {
      return 0LL;
    }
    *(_QWORD *)(W32GetUserSessionState(v23, v22) + 51056) = v4;
    v26 = *(_QWORD *)(W32GetUserSessionState(v25, v24) + 21056);
    *(_DWORD *)(v26 + 2268) = v2;
    if ( *(_DWORD *)(W32GetUserSessionState(v26, v27) + 56720) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 135);
      UserSessionState = (_EX_RUNDOWN_REF *)W32GetUserSessionState(v31, v30);
      ExReInitializeRundownProtection(UserSessionState + 7089);
    }
    else
    {
      v35 = (_EX_RUNDOWN_REF *)W32GetUserSessionState(v29, v28);
      ExInitializeRundownProtection(v35 + 7089);
    }
    *(_DWORD *)(W32GetUserSessionState(v34, v33) + 56720) = 0;
    v38 = W32GetUserSessionState(v37, v36);
    CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
    v19 = WmsgpConnect(a2, CurrentWin32kSessionId, (RPC_BINDING_HANDLE *)(v38 + 56704));
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v17, v16) + 37584) && *(_QWORD *)(W32GetUserGdiSessionState(v40) + 40) )
  {
    v44 = W32GetUserSessionState(v43, v42);
    ZwClose(*(HANDLE *)(v44 + 37584));
    *(_QWORD *)(W32GetUserSessionState(v46, v45) + 37584) = 0LL;
  }
  if ( v19 >= 0 )
  {
    CLockProcessByPid::CLockProcessByPid((__int64)v48, v4, 512, v41, 5, 0LL);
    v19 = v49;
    if ( v49 >= 0 )
    {
      ProcessInfo = CLockProcessByPid::GetProcessInfo((CLockProcessByPid *)v48);
      *(_DWORD *)(ProcessInfo + 276) |= 0xC0u;
    }
    CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v48);
  }
  return v19 >= 0;
}
