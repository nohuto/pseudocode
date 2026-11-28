/*
 * XREFs of ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x14003187C
 * Callers:
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400151D8 (-MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x14002ACDC (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140054040 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14006E918 (-WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140089658 (-MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?CreateBackupRestoreWizard@@YAKPEBGPEAXGPEAPEAU_WIZARD_CONTEXT@@@Z @ 0x14008CE08 (-CreateBackupRestoreWizard@@YAKPEBGPEAXGPEAPEAU_WIZARD_CONTEXT@@@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140005A90 (-WLAlloc@@YAPEAX_K@Z.c)
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000F1D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     UHHeapFree @ 0x140031830 (UHHeapFree.c)
 *     ?JobManagerpLock@@YAKXZ @ 0x1400321B0 (-JobManagerpLock@@YAKXZ.c)
 *     ?JobManagerpUnlock@@YAKXZ @ 0x1400321E0 (-JobManagerpUnlock@@YAKXZ.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     WPP_SF_DDqqD @ 0x140076668 (WPP_SF_DDqqD.c)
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
  CUser *v15; // rcx
  unsigned __int16 v16; // dx
  void *v17; // rcx
  _QWORD *v18; // rax
  _LUID *v20; // [rsp+40h] [rbp-D8h] BYREF
  __int64 v21; // [rsp+48h] [rbp-D0h]
  WCHAR Name[64]; // [rsp+50h] [rbp-C8h] BYREF

  v6 = *a3;
  v20 = *a3;
  v7 = 0;
  JobManagerpLock();
  v9 = 1;
  LODWORD(v21) = 1;
  if ( !JobManagerIsStarted )
  {
    LastError = 1115;
    goto LABEL_22;
  }
  v11 = v6;
  if ( v6 )
    goto LABEL_43;
  v12 = (_LUID *)WLAlloc(0x40uLL);
  v6 = v12;
  v20 = v12;
  if ( !v12 )
  {
    LastError = 14;
    goto LABEL_22;
  }
  v7 = 1;
  HIDWORD(v21) = 1;
  AllocateLocallyUniqueId(v12 + 2);
  StringCchPrintfW((unsigned __int16 *)Name, 64LL, L"Winlogon Job %x-%x", (unsigned int)v6[2].HighPart, v6[2].LowPart);
  JobObjectW = CreateJobObjectW(0LL, Name);
  v6[3] = (_LUID)JobObjectW;
  if ( !JobObjectW )
    goto LABEL_7;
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
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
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
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v16 = 27;
LABEL_14:
      WPP_SF_d(*((_QWORD *)v15 + 2), v16, (__int64)&WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids, v14);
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
        CloseHandle(v17);
      UHHeapFree((void **)&v20);
    }
    TerminateProcess(a1->hProcess, 5u);
  }
  else if ( v7 )
  {
    v18 = JobManagerList;
    if ( *((LPVOID **)JobManagerList + 1) != &JobManagerList )
      __fastfail(3u);
    *v6 = (_LUID)JobManagerList;
    v6[1] = (_LUID)&JobManagerList;
    v18[1] = v6;
    JobManagerList = v6;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_DDqqD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        29LL,
        v8,
        v6[2].LowPart,
        v6[2].HighPart,
        *(_QWORD *)&v6[3],
        *(_QWORD *)&v6[4],
        v6[6].LowPart,
        v20,
        v21);
    }
  }
  if ( v9 )
    JobManagerpUnlock();
  return LastError;
}
