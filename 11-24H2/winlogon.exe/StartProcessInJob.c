/*
 * XREFs of ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z
 * Callers:
 *     ?CreateBackupRestoreWizard@@YAKPEBGPEAXGPEAPEAU_WIZARD_CONTEXT@@@Z
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?JobManagerpLock@@YAKXZ
 *     ?JobManagerpUnlock@@YAKXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?WLAlloc@@YAPEAX_K@Z
 *     __security_check_cookie
 *     UHHeapFree
 *     WPP_SF_d
 *     WPP_SF_DDqqD
 */

__int64 __fastcall StartProcessInJob(struct _PROCESS_INFORMATION *a1, ULONG a2, _LUID **a3)
{
  _LUID *v6; // rdi
  int v7; // r13d
  __int64 v8; // r8
  int v9; // r15d
  DWORD LastError; // ebx
  _LUID *v11; // rbx
  _LUID *v12; // rax
  HANDLE JobObjectW; // rax
  DWORD v14; // eax
  WPP_TRACE_CONTROL_BLOCK *v15; // rcx
  unsigned __int16 v16; // dx
  void *v17; // rcx
  _QWORD *v18; // rax
  __int64 dwMilliseconds; // [rsp+20h] [rbp-F8h]
  _LUID *v21; // [rsp+40h] [rbp-D8h] BYREF
  __int64 v22; // [rsp+48h] [rbp-D0h]
  WCHAR Name[64]; // [rsp+50h] [rbp-C8h] BYREF

  v6 = *a3;
  v21 = *a3;
  v7 = 0;
  JobManagerpLock();
  v9 = 1;
  LODWORD(v22) = 1;
  if ( !JobManagerIsStarted )
  {
    LastError = 1115;
    goto LABEL_22;
  }
  v11 = v6;
  if ( v6 )
  {
    goto LABEL_43;
  }
  v12 = (_LUID *)WLAlloc(0x40uLL);
  v6 = v12;
  v21 = v12;
  if ( !v12 )
  {
    LastError = 14;
    goto LABEL_22;
  }
  v7 = 1;
  HIDWORD(v22) = 1;
  AllocateLocallyUniqueId(v12 + 2);
  StringCchPrintfW(Name, 64LL, L"Winlogon Job %x-%x", (unsigned int)v6[2].HighPart, v6[2].LowPart);
  JobObjectW = CreateJobObjectW(0LL, Name);
  v6[3] = (_LUID)JobObjectW;
  if ( !JobObjectW )
  {
    goto LABEL_7;
  }
  v11 = v6;
  if ( !a2
    || (v6[7].LowPart = a2,
        v6[7].LowPart += GetTickCount(),
        RegisterWaitForSingleObject((PHANDLE)&v6[5], a1->hProcess, JobManagerCallback, v6, a2, 8u)) )
  {
LABEL_43:
    if ( AssignProcessToJobObject(*(HANDLE *)&v11[3], a1->hProcess) )
    {
      if ( ResumeThread(a1->hThread) == -1 )
      {
LABEL_7:
        LastError = GetLastError();
        goto LABEL_22;
      }
      v6[6].HighPart = 1;
      v6[4] = (_LUID)a1->hProcess;
      a1->hProcess = 0LL;
      *a3 = v6;
      LastError = 0;
    }
    else
    {
      v14 = GetLastError();
      LastError = v14;
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
        && WPP_GLOBAL_Control->Level >= 3u )
      {
        v16 = 28;
        goto LABEL_14;
      }
    }
  }
  else
  {
    v14 = GetLastError();
    LastError = v14;
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      v16 = 27;
LABEL_14:
      WPP_SF_d(v15->Logger, v16, (__int64)&WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids, v14);
    }
  }
LABEL_22:
  if ( LastError )
  {
    if ( v6 && v7 )
    {
      if ( v6[5] )
      {
        JobManagerpUnlock();
        v9 = 0;
        UnregisterWaitEx(*(HANDLE *)&v6[5], (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      }
      v17 = (void *)v6[3];
      if ( v17 )
      {
        CloseHandle(v17);
      }
      UHHeapFree((void **)&v21);
    }
    TerminateProcess(a1->hProcess, 5u);
  }
  else if ( v7 )
  {
    v18 = JobManagerList;
    if ( *((LPVOID **)JobManagerList + 1) != &JobManagerList )
    {
      __fastfail(3u);
    }
    *v6 = (_LUID)JobManagerList;
    v6[1] = (_LUID)&JobManagerList;
    v18[1] = v6;
    JobManagerList = v6;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      LODWORD(dwMilliseconds) = v6[2].HighPart;
      WPP_SF_DDqqD(
        WPP_GLOBAL_Control->Logger,
        0x1Du,
        v8,
        v6[2].LowPart,
        dwMilliseconds,
        *(_QWORD *)&v6[3],
        *(_QWORD *)&v6[4],
        v6[6].LowPart,
        v21,
        v22);
    }
  }
  if ( v9 )
  {
    JobManagerpUnlock();
  }
  return LastError;
}
