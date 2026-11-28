/*
 * XREFs of ?CreateBackupRestoreWizard@@YAKPEBGPEAXGPEAPEAU_WIZARD_CONTEXT@@@Z @ 0x14008D088
 * Callers:
 *     ?HandleBackupRestoreWizard@@YAKPEAU_StateMachineCallContext@@PEBGPEAXG@Z @ 0x14008D3F8 (-HandleBackupRestoreWizard@@YAKPEAU_StateMachineCallContext@@PEBGPEAXG@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140005A90 (-WLAlloc@@YAPEAX_K@Z.c)
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000F1D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     UHHeapFree @ 0x140031830 (UHHeapFree.c)
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x14003187C (-StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x140031BAC (-DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     memset_0 @ 0x140067040 (memset_0.c)
 */

__int64 __fastcall CreateBackupRestoreWizard(
        const unsigned __int16 *a1,
        void *a2,
        unsigned __int16 a3,
        struct _WIZARD_CONTEXT **a4)
{
  int v5; // r12d
  _OWORD *v8; // rax
  _OWORD *v9; // rdi
  unsigned int LastError; // ebx
  HANDLE EventW; // rbx
  CUser *v12; // rcx
  unsigned __int16 v13; // dx
  void *v14; // rcx
  DWORD lpEnvironment; // [rsp+30h] [rbp-518h]
  void *v17; // [rsp+58h] [rbp-4F0h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+60h] [rbp-4E8h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+80h] [rbp-4C8h] BYREF
  WCHAR CommandLine[520]; // [rsp+F0h] [rbp-458h] BYREF

  v5 = a3;
  memset_0(&StartupInfo, 0, sizeof(StartupInfo));
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  memset_0(CommandLine, 0, sizeof(CommandLine));
  v8 = WLAlloc(0x10uLL);
  v9 = v8;
  v17 = v8;
  if ( !v8 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_68e4d0c3a5b4300fecf1dec6f39d8743_Traceguids);
    }
    LastError = 14;
    goto LABEL_29;
  }
  *v8 = 0LL;
  EventW = CreateEventW(0LL, 0, 0, 0LL);
  *((_QWORD *)v9 + 1) = EventW;
  if ( !EventW )
  {
    LastError = GetLastError();
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_29;
    }
    v13 = 11;
    goto LABEL_12;
  }
  lpEnvironment = GetCurrentProcessId();
  if ( (unsigned int)StringCchPrintfW(
                       (unsigned __int16 *)CommandLine,
                       520LL,
                       L"%s %c \"%s\" /proceid=%u /usertoken=%I64u /stopevent=%I64u",
                       L"credwiz.exe",
                       v5,
                       a1,
                       lpEnvironment,
                       a2,
                       EventW) )
  {
    LastError = 87;
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_29;
    }
    v13 = 12;
    goto LABEL_12;
  }
  StartupInfo.cb = 104;
  StartupInfo.dwFlags = 257;
  StartupInfo.wShowWindow = 1;
  StartupInfo.lpDesktop = (LPWSTR)L"Winsta0\\Winlogon";
  if ( !CreateProcessW(0LL, CommandLine, 0LL, 0LL, 1, 4u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
  {
    LastError = GetLastError();
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_29;
    }
    v13 = 13;
LABEL_12:
    WPP_SF_d(*((_QWORD *)v12 + 2), v13, (__int64)&WPP_68e4d0c3a5b4300fecf1dec6f39d8743_Traceguids, LastError);
    goto LABEL_29;
  }
  LastError = StartProcessInJob(&ProcessInformation, 0, (_LUID **)v9);
  if ( !LastError )
  {
    *a4 = (struct _WIZARD_CONTEXT *)v9;
    v9 = 0LL;
    v17 = 0LL;
    LastError = 0;
    goto LABEL_29;
  }
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v13 = 14;
    goto LABEL_12;
  }
LABEL_29:
  if ( LastError && v9 )
  {
    if ( *(_QWORD *)v9 )
      DeletepJob((struct _WINLOGON_JOB **)v9, 0);
    v14 = (void *)*((_QWORD *)v9 + 1);
    if ( v14 )
      CloseHandle(v14);
    UHHeapFree(&v17);
  }
  if ( ProcessInformation.hProcess )
    CloseHandle(ProcessInformation.hProcess);
  if ( ProcessInformation.hThread )
    CloseHandle(ProcessInformation.hThread);
  return LastError;
}
