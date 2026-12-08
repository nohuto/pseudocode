/*
 * XREFs of ?WlAccessibilityStartShortcutToolDuringSetup@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callers:
 *     ?WlAccessibilityOnWin32KMessage@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 * Callees:
 *     ?GetAccessibilityJobObject@CSession@@QEAAPEAXH@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_S
 */

__int64 __fastcall WlAccessibilityStartShortcutToolDuringSetup(RTL_SRWLOCK **a1)
{
  DWORD LastError; // ebx
  void *v3; // r15
  unsigned int Ptr; // r14d
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  unsigned __int16 v6; // dx
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  unsigned __int16 v8; // dx
  HANDLE AccessibilityJobObject; // rax
  BYTE Data[4]; // [rsp+50h] [rbp-158h] BYREF
  DWORD cbData; // [rsp+54h] [rbp-154h] BYREF
  DWORD Type; // [rsp+58h] [rbp-150h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-148h] BYREF
  HANDLE KeyHandle; // [rsp+68h] [rbp-140h] BYREF
  HANDLE v16; // [rsp+70h] [rbp-138h]
  _PROCESS_INFORMATION ProcessInformation; // [rsp+78h] [rbp-130h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+90h] [rbp-118h] BYREF
  WCHAR CommandLine[64]; // [rsp+100h] [rbp-A8h] BYREF

  LastError = 0;
  *(_DWORD *)Data = 1;
  memset_0(&StartupInfo, 0, sizeof(StartupInfo));
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  v3 = 0LL;
  v16 = 0LL;
  Ptr = (unsigned int)(*a1)[22].Ptr;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x7Fu, (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids, Ptr);
  }
  switch ( Ptr )
  {
    case 0xFFFFFFF7:
      if ( (int)StringCchPrintfW(
                  CommandLine,
                  64LL,
                  L"%s %s %s",
                  L"atbroker.exe",
                  L"/start narrator",
                  L"/hardwarebuttonlaunch") < 0 )
      {
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          goto LABEL_28;
        }
        v6 = 132;
        goto LABEL_27;
      }
      break;
    case 0xFFFFFFF8:
      if ( (int)StringCchPrintfW(CommandLine, 64LL, L"%s %s", L"atbroker.exe", L"/start magnifierpane") < 0 )
      {
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          goto LABEL_28;
        }
        v6 = 131;
        goto LABEL_27;
      }
      break;
    case 0xFFFFFFFA:
      if ( (int)StringCchPrintfW(CommandLine, 64LL, L"%s %s", L"atbroker.exe", L"/hardwarebuttonlaunch") < 0 )
      {
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          goto LABEL_28;
        }
        v6 = 130;
        goto LABEL_27;
      }
      break;
    case 0xFFFFFFFE:
      if ( (int)StringCchPrintfW(CommandLine, 64LL, L"osk.exe -s") < 0 )
      {
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          goto LABEL_28;
        }
        v6 = 129;
        goto LABEL_27;
      }
      break;
    case 0xFFFFFFFF:
      if ( (int)StringCchPrintfW(CommandLine, 64LL, L"utilman.exe /debug") < 0 )
      {
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          goto LABEL_28;
        }
        v6 = 128;
        goto LABEL_27;
      }
      break;
    default:
      if ( Ptr >= 0xC8 )
      {
        KeyHandle = 0LL;
        if ( RtlOpenCurrentUser(0x2000000u, &KeyHandle) >= 0 )
        {
          hKey = 0LL;
          cbData = 4;
          Type = 0;
          if ( !RegOpenKeyExW((HKEY)KeyHandle, L"Control Panel\\Accessibility", 0, 0x20019u, &hKey) )
          {
            RegQueryValueExW(hKey, L"Warning Sounds", 0LL, &Type, Data, &cbData);
            RegCloseKey(hKey);
          }
          NtClose(KeyHandle);
        }
        if ( *(_DWORD *)Data )
        {
          ++Ptr;
        }
      }
      if ( (int)StringCchPrintfW(CommandLine, 64LL, L"sethc.exe %ld", Ptr) < 0 )
      {
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          goto LABEL_28;
        }
        v6 = 133;
LABEL_27:
        WPP_SF_(v5->Logger, v6, (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids);
LABEL_28:
        LastError = 87;
        goto LABEL_77;
      }
      break;
  }
  StartupInfo.cb = 104;
  StartupInfo.dwFlags = 1;
  StartupInfo.wShowWindow = 1;
  StartupInfo.lpDesktop = L"Winsta0\\Default";
  if ( CreateProcessW(0LL, CommandLine, 0LL, 0LL, 0, 0x404u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
  {
    AccessibilityJobObject = CSession::GetAccessibilityJobObject(a1[2]);
    v3 = AccessibilityJobObject;
    v16 = AccessibilityJobObject;
    if ( AccessibilityJobObject )
    {
      if ( AssignProcessToJobObject(AccessibilityJobObject, ProcessInformation.hProcess) )
      {
        if ( ResumeThread(ProcessInformation.hThread) == -1 )
        {
          LastError = GetLastError();
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0
            && WPP_GLOBAL_Control->Level >= 2u )
          {
            v8 = 137;
            goto LABEL_54;
          }
        }
        else if ( dword_1400E4508 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0
            && WPP_GLOBAL_Control->Level >= 4u )
          {
            WPP_SF_S(
              WPP_GLOBAL_Control->Logger,
              0x8Au,
              (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids,
              (const char *)CommandLine);
          }
          LastError = 0;
        }
        else
        {
          TerminateJobObject(v3, 0x42Bu);
        }
      }
      else
      {
        LastError = GetLastError();
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0
          && WPP_GLOBAL_Control->Level >= 2u )
        {
          v8 = 136;
          goto LABEL_54;
        }
      }
    }
    else
    {
      LastError = GetLastError();
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        v8 = 135;
        goto LABEL_54;
      }
    }
  }
  else
  {
    LastError = GetLastError();
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      v8 = 134;
LABEL_54:
      WPP_SF_d(v7->Logger, v8, (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids, LastError);
    }
  }
LABEL_77:
  if ( ProcessInformation.hProcess )
  {
    CloseHandle(ProcessInformation.hProcess);
  }
  if ( ProcessInformation.hThread )
  {
    CloseHandle(ProcessInformation.hThread);
  }
  if ( v3 )
  {
    CloseHandle(v3);
  }
  return LastError;
}
