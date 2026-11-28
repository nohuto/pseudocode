/*
 * XREFs of ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x14002B068
 * Callers:
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x140006DF0 (-WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z.c)
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x14002ACDC (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14004E740 (-WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140054040 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14006E918 (-WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140085880 (-WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WlRemindersClear@@YAKW4WlReminderType@@@Z @ 0x14008AB48 (-WlRemindersClear@@YAKW4WlReminderType@@@Z.c)
 *     ?WlRemindersiDisplayNow@@YAKPEAUSHELLREMINDER_PRIV@@W4WlReminderType@@PEAPEAX@Z @ 0x14008BE30 (-WlRemindersiDisplayNow@@YAKPEAUSHELLREMINDER_PRIV@@W4WlReminderType@@PEAPEAX@Z.c)
 * Callees:
 *     ?CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z @ 0x140003410 (-CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z.c)
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000F1D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     UHHeapFree @ 0x140031830 (UHHeapFree.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140033E90 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x14003F27C (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?GetInputDesktopNameEx@@YAKPEAUHDESK__@@PEAPEAG@Z @ 0x14005DA90 (-GetInputDesktopNameEx@@YAKPEAUHDESK__@@PEAPEAG@Z.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x140074C94 (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     WPP_SF_SSS @ 0x140097F90 (WPP_SF_SSS.c)
 */

__int64 __fastcall CUser::CreateProcessW(
        CUser *this,
        const WCHAR *a2,
        WCHAR *a3,
        int a4,
        struct _STARTUPINFOW *lpStartupInfo,
        struct _PROCESS_INFORMATION *lpProcessInformation,
        int a7)
{
  int v9; // r14d
  int v10; // r13d
  int InputDesktopName; // eax
  CUser *v12; // rcx
  unsigned __int16 v13; // dx
  __int64 v14; // rdx
  int v15; // ecx
  HDESK v16; // r8
  int v17; // ecx
  __int64 v18; // rbx
  __int64 v19; // rbx
  WCHAR *v20; // rax
  unsigned int v21; // eax
  DWORD LastError; // eax
  LPWSTR lpDesktop; // r8
  const BYTE *v24; // rax
  const BYTE *v25; // rcx
  void *v27; // [rsp+60h] [rbp-58h] BYREF
  unsigned int v28; // [rsp+68h] [rbp-50h]
  unsigned __int16 *v29; // [rsp+70h] [rbp-48h] BYREF
  PWSTR Environment; // [rsp+78h] [rbp-40h] BYREF

  v27 = 0LL;
  Environment = 0LL;
  v9 = 0;
  v10 = 0;
  v28 = 0;
  v29 = 0LL;
  if ( !lpStartupInfo->lpDesktop )
  {
    if ( *(_DWORD *)(*((_QWORD *)this + 9) + 144LL) != 2 )
    {
      lpStartupInfo->lpDesktop = (LPWSTR)L"Winsta0\\Default";
      goto LABEL_28;
    }
    InputDesktopName = GetInputDesktopNameEx(0LL, &v29);
    LODWORD(v27) = InputDesktopName;
    if ( InputDesktopName )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_53;
      }
      v13 = 55;
      goto LABEL_9;
    }
    if ( !(unsigned int)_o__wcsicmp(v29, L"Disconnected") || !(unsigned int)_o__wcsicmp(v29, L"Winlogon") )
    {
      UHHeapFree(&v29);
      v14 = *((_QWORD *)this + 9);
      v15 = *(_DWORD *)(v14 + 144);
      v16 = 0LL;
      if ( v15 )
      {
        v17 = v15 - 1;
        if ( v17 )
        {
          if ( v17 == 1 )
            v16 = *(HDESK *)(v14 + 120);
        }
        else
        {
          v16 = *(HDESK *)(v14 + 112);
        }
      }
      else
      {
        v16 = *(HDESK *)(v14 + 128);
      }
      InputDesktopName = GetInputDesktopNameEx(v16, &v29);
      LODWORD(v27) = InputDesktopName;
      if ( InputDesktopName )
      {
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_53;
        }
        v13 = 56;
LABEL_9:
        WPP_SF_d(*((_QWORD *)v12 + 2), v13, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids, InputDesktopName);
        goto LABEL_53;
      }
    }
    v10 = 1;
    v28 = 1;
    v18 = -1LL;
    do
      ++v18;
    while ( v29[v18] );
    v19 = v18 + 9;
    v20 = (WCHAR *)HeapAlloc(*((HANDLE *)this + 1), 8u, 2 * v19);
    lpStartupInfo->lpDesktop = v20;
    if ( !v20 )
    {
      LODWORD(v27) = 14;
      goto LABEL_53;
    }
    LODWORD(v27) = StringCchPrintfW((unsigned __int16 *)v20, v19, L"Winsta0\\%s", v29);
  }
LABEL_28:
  InputDesktopName = CUser::ImpersonateUser(this, 0);
  LODWORD(v27) = InputDesktopName;
  if ( !InputDesktopName )
  {
    v9 = 1;
    v21 = CUser::CreateUserEnvironment(this, a7, &Environment);
    v27 = (void *)(v21 | 0x100000000LL);
    if ( v21 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x3Au,
          (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
          v21);
        v12 = WPP_GLOBAL_Control;
      }
      if ( !*((_DWORD *)this + 38) )
        goto LABEL_53;
      LODWORD(v27) = 0;
    }
    else
    {
      v12 = WPP_GLOBAL_Control;
    }
    if ( v12 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v12 + 28) & 0x20) != 0 && *((_BYTE *)v12 + 25) >= 4u )
      WPP_SF_SSS(
        *((_QWORD *)v12 + 2),
        59,
        (unsigned int)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
        (_DWORD)a2,
        (__int64)a3,
        *((_QWORD *)this + 28));
    if ( CreateProcessAsUserW(
           *((HANDLE *)this + 17),
           a2,
           a3,
           0LL,
           0LL,
           0,
           a4 | 0x404,
           Environment,
           *((LPCWSTR *)this + 28),
           lpStartupInfo,
           lpProcessInformation) )
    {
      if ( (a4 & 4) == 0 )
        ResumeThread(lpProcessInformation->hThread);
    }
    else
    {
      LastError = GetLastError();
      LODWORD(v27) = LastError;
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x3Cu,
          (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
          LastError);
      }
    }
    v9 = HIDWORD(v27);
    goto LABEL_53;
  }
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v13 = 57;
    goto LABEL_9;
  }
LABEL_53:
  if ( v9 == 1 )
    CUser::StopImpersonating(v12);
  if ( Environment )
    RtlDestroyEnvironment(Environment);
  if ( v10 )
  {
    UHHeapFree(&v29);
    lpDesktop = lpStartupInfo->lpDesktop;
    if ( lpDesktop )
    {
      HeapFree(*((HANDLE *)this + 1), 0, lpDesktop);
      lpStartupInfo->lpDesktop = 0LL;
    }
  }
  if ( (_DWORD)v27 )
  {
    v24 = (const BYTE *)a3;
    if ( !a3 )
      v24 = &pPassword;
    v25 = (const BYTE *)a2;
    if ( !a2 )
      v25 = &pPassword;
    CGlobalStore::ReportApplicationEvent(*((CGlobalStore **)this + 8), 2u, 0x80000FA6, 4u, &v27, 2u, v25, v24);
  }
  return (unsigned int)v27;
}
