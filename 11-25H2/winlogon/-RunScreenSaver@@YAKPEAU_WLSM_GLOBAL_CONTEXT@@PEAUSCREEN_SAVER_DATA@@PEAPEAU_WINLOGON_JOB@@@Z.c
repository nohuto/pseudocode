/*
 * XREFs of ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x14002ACDC
 * Callers:
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002B5B0 (-WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140075E40 (-WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140076280 (-WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x14002B068 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14002BF10 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?ValidateScreenSaver@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@@Z @ 0x14002CC10 (-ValidateScreenSaver@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@@Z.c)
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x14003187C (-StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?CreateScreenSaverDesktop@CSession@@QEAAKPEAX@Z @ 0x140064FB8 (-CreateScreenSaverDesktop@CSession@@QEAAKPEAX@Z.c)
 *     memset_0 @ 0x140067040 (memset_0.c)
 *     ?CreateLowPrivilegedTokenForScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAX@Z @ 0x14008C700 (-CreateLowPrivilegedTokenForScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAX@Z.c)
 *     WPP_SF_Sdd @ 0x14008CFEC (WPP_SF_Sdd.c)
 *     ?CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ @ 0x14008F218 (-CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ.c)
 */

__int64 __fastcall RunScreenSaver(CSession **a1, struct SCREEN_SAVER_DATA *a2, struct _WINLOGON_JOB **a3)
{
  DWORD ScreenSaverDesktop; // ebx
  CUser *v7; // rcx
  unsigned __int16 v8; // dx
  PSID v9; // rdx
  int v10; // edx
  int v11; // r8d
  _PROCESS_INFORMATION ProcessInformation; // [rsp+68h] [rbp-A0h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+80h] [rbp-88h] BYREF
  HANDLE hToken; // [rsp+128h] [rbp+20h] BYREF

  memset_0(&StartupInfo, 0, sizeof(StartupInfo));
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  if ( (unsigned int)ValidateScreenSaver((struct _WLSM_GLOBAL_CONTEXT *)a1, a2) )
  {
    CSession::CaptureInputDesktopForLockScreen(a1[2]);
    if ( *((_DWORD *)a2 + 4) )
      v9 = (PSID)*((_QWORD *)a1[4] + 20);
    else
      v9 = g_pSidLocalService;
    ScreenSaverDesktop = CSession::CreateScreenSaverDesktop(a1[2], v9);
    if ( !ScreenSaverDesktop )
    {
      CSession::SwitchDesktop(a1[2], 1LL, 0LL, 0LL, 0);
      StartupInfo.lpDesktop = (LPWSTR)L"Winsta0\\Screen-saver";
      StartupInfo.cb = 104;
      StartupInfo.wShowWindow = 2;
      StartupInfo.dwFlags = 0x80000000;
      if ( *((_DWORD *)a2 + 4) )
      {
        ScreenSaverDesktop = CUser::CreateProcessW(
                               a1[4],
                               0LL,
                               *((unsigned __int16 **)a2 + 1),
                               0xC44u,
                               &StartupInfo,
                               &ProcessInformation,
                               1);
      }
      else
      {
        hToken = 0LL;
        ScreenSaverDesktop = CreateLowPrivilegedTokenForScreenSaver((struct _WLSM_GLOBAL_CONTEXT *)a1, &hToken);
        if ( ScreenSaverDesktop )
        {
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v8 = 19;
            goto LABEL_6;
          }
          goto LABEL_39;
        }
        if ( !CreateProcessAsUserW(
                hToken,
                0LL,
                *((LPWSTR *)a2 + 1),
                0LL,
                0LL,
                0,
                0xC44u,
                0LL,
                0LL,
                &StartupInfo,
                &ProcessInformation) )
          ScreenSaverDesktop = GetLastError();
        NtClose(hToken);
      }
      if ( ScreenSaverDesktop )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v8 = 20;
          goto LABEL_6;
        }
      }
      else
      {
        ScreenSaverDesktop = StartProcessInJob(&ProcessInformation, 0, a3);
        if ( ScreenSaverDesktop )
        {
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v8 = 21;
            goto LABEL_6;
          }
        }
        else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
               && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
               && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_Sdd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            v10,
            v11,
            *((_QWORD *)a2 + 1),
            *((_DWORD *)a2 + 4),
            *(_DWORD *)a2);
        }
      }
      goto LABEL_39;
    }
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 18;
      goto LABEL_6;
    }
  }
  else
  {
    ScreenSaverDesktop = 87;
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 17;
LABEL_6:
      WPP_SF_d(*((_QWORD *)v7 + 2), v8, (__int64)&WPP_83b5bfe897a5391513d800fc6608f521_Traceguids, ScreenSaverDesktop);
    }
  }
LABEL_39:
  if ( ProcessInformation.hProcess )
    CloseHandle(ProcessInformation.hProcess);
  if ( ProcessInformation.hThread )
    CloseHandle(ProcessInformation.hThread);
  return ScreenSaverDesktop;
}
