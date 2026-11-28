/*
 * XREFs of ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x140006DF0
 * Callers:
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140004B60 (-WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnReconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140006C84 (-WlAccessibilityOnReconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14002CA60 (-WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnBoot@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14003D850 (-WlAccessibilityOnBoot@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlAccessibilityOnCtrlWinEnter@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14006DED0 (-WlAccessibilityOnCtrlWinEnter@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnDisplaySwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14006E170 (-WlAccessibilityOnDisplaySwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnSlideToShutDown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14006E254 (-WlAccessibilityOnSlideToShutDown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnStartOSK@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14006E2F4 (-WlAccessibilityOnStartOSK@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnTabletLaunchAT@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14006E3E8 (-WlAccessibilityOnTabletLaunchAT@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnWinPlus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14006E6F8 (-WlAccessibilityOnWinPlus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnWinU@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14006E8EC (-WlAccessibilityOnWinU@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilitySessionSwitchToPostSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14006EAF8 (-WlAccessibilitySessionSwitchToPostSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140011DC0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x14002B068 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     ?GetAccessibilityJobObject@CSession@@QEAAPEAXH@Z @ 0x140055A98 (-GetAccessibilityJobObject@CSession@@QEAAPEAXH@Z.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     memset_0 @ 0x140067040 (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAA_NXZ @ 0x140070854 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@detail.c)
 *     WPP_SF_sS @ 0x1400708B4 (WPP_SF_sS.c)
 */

__int64 __fastcall WlAccessibilitypStartProcessInAtJob(CSession **a1, const unsigned __int16 *a2, __int64 a3, int a4)
{
  void *AccessibilityJobObject; // rsi
  int v8; // edx
  unsigned int v9; // edi
  CUser *v10; // rcx
  DWORD LastError; // eax
  unsigned __int16 v12; // dx
  DWORD v13; // eax
  int v14; // edx
  int v15; // r8d
  const char *v16; // r9
  _PROCESS_INFORMATION ProcessInformation; // [rsp+60h] [rbp-2D8h] BYREF
  void *v19; // [rsp+78h] [rbp-2C0h]
  _STARTUPINFOW StartupInfo; // [rsp+80h] [rbp-2B8h] BYREF
  WCHAR CommandLine[264]; // [rsp+F0h] [rbp-248h] BYREF

  AccessibilityJobObject = 0LL;
  v19 = 0LL;
  memset_0(&StartupInfo, 0, sizeof(StartupInfo));
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  memset_0(CommandLine, 0, 0x208uLL);
  if ( !(unsigned int)StringCchCopyW((unsigned __int16 *)CommandLine, 0x104uLL, a2) )
  {
    AccessibilityJobObject = CSession::GetAccessibilityJobObject(a1[2], v8);
    v19 = AccessibilityJobObject;
    if ( !AccessibilityJobObject )
    {
      LastError = GetLastError();
      v9 = LastError;
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_42;
      }
      v12 = 36;
      goto LABEL_12;
    }
    StartupInfo.cb = 104;
    StartupInfo.dwFlags = 129;
    StartupInfo.wShowWindow = 1;
    if ( a4 )
    {
      StartupInfo.lpDesktop = (LPWSTR)L"Winsta0\\Winlogon";
      if ( !CreateProcessAsUserW(
              *((HANDLE *)*a1 + 10),
              0LL,
              CommandLine,
              0LL,
              0LL,
              0,
              4u,
              0LL,
              0LL,
              &StartupInfo,
              &ProcessInformation) )
      {
        LastError = GetLastError();
        v9 = LastError;
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_42;
        }
        v12 = 37;
        goto LABEL_12;
      }
    }
    else
    {
      StartupInfo.lpDesktop = 0LL;
      LastError = CUser::CreateProcessW(
                    a1[4],
                    0LL,
                    (unsigned __int16 *)CommandLine,
                    4u,
                    &StartupInfo,
                    &ProcessInformation,
                    0);
      v9 = LastError;
      if ( LastError )
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_42;
        }
        v12 = 38;
        goto LABEL_12;
      }
    }
    if ( !AssignProcessToJobObject(AccessibilityJobObject, ProcessInformation.hProcess) )
    {
      v13 = GetLastError();
      v9 = v13;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x27u,
          (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids,
          v13);
      }
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl) )
        goto LABEL_6;
    }
    if ( ResumeThread(ProcessInformation.hThread) != -1 )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v16 = "System";
        if ( !a4 )
          v16 = "User  ";
        WPP_SF_sS(*((_QWORD *)WPP_GLOBAL_Control + 2), v14, v15, (_DWORD)v16, (__int64)a2);
        v10 = WPP_GLOBAL_Control;
      }
      v9 = 0;
      goto LABEL_42;
    }
    LastError = GetLastError();
    v9 = LastError;
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_42;
    }
    v12 = 40;
LABEL_12:
    WPP_SF_d(*((_QWORD *)v10 + 2), v12, (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids, LastError);
    goto LABEL_6;
  }
  v9 = 87;
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, &WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids);
LABEL_6:
    v10 = WPP_GLOBAL_Control;
  }
LABEL_42:
  if ( ProcessInformation.hProcess )
  {
    CloseHandle(ProcessInformation.hProcess);
    v10 = WPP_GLOBAL_Control;
  }
  if ( ProcessInformation.hThread )
  {
    CloseHandle(ProcessInformation.hThread);
    v10 = WPP_GLOBAL_Control;
  }
  if ( AccessibilityJobObject )
  {
    CloseHandle(AccessibilityJobObject);
    v10 = WPP_GLOBAL_Control;
  }
  if ( v10 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v10 + 7) & 0x40000) != 0 && *((_BYTE *)v10 + 25) >= 4u )
    WPP_SF_d(*((_QWORD *)v10 + 2), 0x2Au, (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids, v9);
  return v9;
}
