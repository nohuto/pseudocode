/*
 * XREFs of DwmpNotifyUserLogon
 * Callers:
 *     <none>
 * Callees:
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z
 *     ??1CallWithHangTimeout@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnDWMCallouts2@@@details@wil@@QEAA_NXZ
 *     ?DoStackCaptureDirect@@YAXJI@Z
 *     ?SendNotification@CApiPortClient@@QEAAJPEAXF@Z
 *     ?TraceLoggingWriteEtw@@YAXW4DwmInitEtwType@@JI@Z
 */

__int64 __fastcall DwmpNotifyUserLogon(HANDLE hToken)
{
  int v2; // ebx
  HANDLE v3; // rbx
  REGSAM v4; // edi
  BOOL v5; // esi
  CApiPortClient *v6; // rcx
  HKEY v7; // r14
  HANDLE v8; // rbx
  HANDLE v9; // rax
  signed __int32 v10; // eax
  int v11; // edx
  int v12; // ecx
  HKEY v13; // rdi
  HANDLE v14; // rbx
  HANDLE v15; // rax
  signed __int32 v16; // eax
  HKEY v17; // rdi
  HANDLE v18; // rbx
  HANDLE CurrentProcess; // rax
  signed __int32 LastError; // eax
  int v21; // eax
  HKEY v23; // [rsp+40h] [rbp-49h] BYREF
  __int128 TargetHandle; // [rsp+48h] [rbp-41h] BYREF
  HANDLE v25; // [rsp+58h] [rbp-31h] BYREF
  _TP_TIMER *v26[2]; // [rsp+60h] [rbp-29h] BYREF
  RTL_SRWLOCK SRWLock; // [rsp+70h] [rbp-19h] BYREF
  DWORD ProcessId; // [rsp+78h] [rbp-11h]
  char v29; // [rsp+80h] [rbp-9h]
  int v30; // [rsp+88h] [rbp-1h] BYREF
  __int128 v31; // [rsp+8Ch] [rbp+3h]
  HANDLE v32; // [rsp+9Ch] [rbp+13h]
  BOOL v33; // [rsp+A4h] [rbp+1Bh]
  HKEY phkResult; // [rsp+F8h] [rbp+6Fh] BYREF
  HKEY v35; // [rsp+100h] [rbp+77h] BYREF
  HKEY v36; // [rsp+108h] [rbp+7Fh] BYREF

  v2 = 0;
  v35 = 0LL;
  TargetHandle = 0uLL;
  v36 = 0LL;
  v23 = 0LL;
  v25 = 0LL;
  v29 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnDWMCallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnDWMCallouts2>::GetImpl'::`2'::impl) )
  {
    CallWithHangTimeout::CallWithHangTimeout(v26, 1u);
    v29 = 1;
  }
  AcquireSRWLockShared(&gDwmStateLock);
  if ( ghDwmProcess )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnDWMCallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnDWMCallouts2>::GetImpl'::`2'::impl)
      && v29 )
    {
      v3 = ghDwmProcess;
      AcquireSRWLockExclusive(&SRWLock);
      ProcessId = GetProcessId(v3);
      ReleaseSRWLockExclusive(&SRWLock);
    }
    phkResult = 0LL;
    v4 = 131097;
    v5 = 0;
    if ( hToken )
    {
      v5 = ImpersonateLoggedOnUser(hToken);
      if ( v5 )
      {
        v4 = 131103;
      }
    }
    if ( !RegOpenCurrentUser(v4, &phkResult) )
    {
      RegOpenKeyExW(phkResult, L"Software\\Microsoft\\Windows\\DWM", 0, v4, &v35);
      RegOpenKeyExW(phkResult, L"Software\\Policies\\Microsoft\\Windows\\DWM", 0, 0x20019u, &v36);
      RegOpenKeyExW(phkResult, L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize", 0, 0x20019u, &v23);
      CloseHandle(phkResult);
    }
    if ( v5 )
    {
      RevertToSelf();
    }
    v7 = v35;
    if ( !v35
      || (v35 = 0LL,
          SetLastError(0),
          v8 = ghDwmProcess,
          v9 = GetCurrentProcess(),
          DuplicateHandle(v9, v7, v8, (LPHANDLE)&TargetHandle, v4, 0, 1u)) )
    {
      v13 = v36;
      if ( !v36
        || (v36 = 0LL,
            SetLastError(0),
            v14 = ghDwmProcess,
            v15 = GetCurrentProcess(),
            DuplicateHandle(v15, v13, v14, (LPHANDLE)&TargetHandle + 1, 0x20019u, 0, 1u)) )
      {
        v17 = v23;
        if ( !v23
          || (v23 = 0LL,
              SetLastError(0),
              v18 = ghDwmProcess,
              CurrentProcess = GetCurrentProcess(),
              DuplicateHandle(CurrentProcess, v17, v18, &v25, 0x20019u, 0, 1u)) )
        {
          v30 = 536870914;
          v33 = !v5;
          v31 = TargetHandle;
          v32 = v25;
          v21 = CApiPortClient::SendNotification(v6, (_PORT_MESSAGE::$C6BC508B531A81D74C33985719C23F49 *)&v30);
          v2 = v21;
          if ( v21 >= 0 )
          {
            goto LABEL_35;
          }
          v11 = 1740;
          v12 = v21;
          goto LABEL_34;
        }
        LastError = GetLastError();
        v2 = LastError;
        if ( LastError > 0 )
        {
          v2 = (unsigned __int16)LastError | 0x80070000;
        }
        v11 = 1734;
      }
      else
      {
        v16 = GetLastError();
        v2 = v16;
        if ( v16 > 0 )
        {
          v2 = (unsigned __int16)v16 | 0x80070000;
        }
        v11 = 1716;
      }
    }
    else
    {
      v10 = GetLastError();
      v2 = v10;
      if ( v10 > 0 )
      {
        v2 = (unsigned __int16)v10 | 0x80070000;
      }
      v11 = 1698;
    }
    if ( v2 >= 0 )
    {
      v2 = -2003304445;
    }
    v12 = v2;
LABEL_34:
    DoStackCaptureDirect(v12, v11);
  }
LABEL_35:
  TraceLoggingWriteEtw(7, v2, 0);
  ReleaseSRWLockShared(&gDwmStateLock);
  if ( v35 )
  {
    CloseHandle(v35);
  }
  if ( v36 )
  {
    CloseHandle(v36);
  }
  if ( v23 )
  {
    CloseHandle(v23);
  }
  if ( v29 )
  {
    CallWithHangTimeout::~CallWithHangTimeout(v26);
  }
  return (unsigned int)v2;
}
