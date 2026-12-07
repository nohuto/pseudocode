/*
 * XREFs of _lambda_08f6fd65b52a42fdc259b6039ef35871_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_08f6fd65b52a42fdc259b6039ef35871___::Run
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ToggleDebuggingMode@OOBEExperienceManager@@AEAAJ_N@Z
 *     ?ExitUserOOBE@@YAJW4UserOOBEExitReason@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_IsWindowsAutopilotApplicableSku@OOBEExperienceManager@@CA_NXZ
 *     ?s_LaunchCommandPrompt@OOBEExperienceManager@@CAJXZ
 *     ?s_LaunchDiagnosticsPage@OOBEExperienceManager@@CAJXZ
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall lambda_08f6fd65b52a42fdc259b6039ef35871_::operator()(RTL_SRWLOCK **a1)
{
  ATOM v2; // ax
  const char *v3; // r9
  int v4; // ebx
  ATOM v5; // ax
  const char *v6; // r9
  __int64 v7; // rsi
  ATOM v8; // ax
  const char *v9; // r9
  __int64 v10; // r14
  ATOM v11; // ax
  const char *v12; // r9
  __int64 v13; // r15
  ATOM v14; // ax
  const char *v15; // r9
  __int64 v16; // r12
  const char *v17; // r9
  unsigned int LastError; // ebx
  const char *v19; // r9
  unsigned int v20; // r13d
  const char *v21; // r9
  const char *v22; // r9
  const char *v23; // r9
  const char *v24; // r9
  __int64 v25; // r8
  const char *v26; // r9
  const char *v27; // r9
  const char *v28; // r9
  const char *v29; // r9
  DWORD v30; // eax
  __int64 v31; // r8
  __int64 v32; // r9
  int v33; // eax
  __int64 v34; // rdx
  __int64 v35; // r8
  unsigned int v36; // r9d
  wil::details::in1diag3 *v37; // rcx
  unsigned int v38; // ecx
  __int64 v39; // r8
  __int64 v40; // r9
  const char *v41; // r9
  const char *v42; // r9
  const char *v43; // r9
  const char *v44; // r9
  const char *v45; // r9
  HANDLE pHandles; // [rsp+58h] [rbp-21h] BYREF
  MSG Msg; // [rsp+60h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  unsigned int v51; // [rsp+E0h] [rbp+67h]
  unsigned __int8 v52; // [rsp+E8h] [rbp+6Fh]
  ATOM v53; // [rsp+F0h] [rbp+77h]

  if ( (*a1)[46].Ptr )
  {
    v2 = GlobalAddAtomW(L"UserOOBEDebugging");
    v4 = v2;
    v53 = v2;
    if ( v2 )
    {
      v5 = GlobalAddAtomW(L"UserOOBECommandPrompt");
      v7 = v5;
      if ( !v5 )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x121,
                      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                      v6);
        goto LABEL_70;
      }
      v8 = GlobalAddAtomW(L"UserOOBEAuditMode");
      v10 = v8;
      if ( !v8 )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x121,
                      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                      v9);
        goto LABEL_68;
      }
      v11 = GlobalAddAtomW(L"WindowsAutopilotDiagnostics");
      v13 = v11;
      if ( !v11 )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x121,
                      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                      v12);
        goto LABEL_66;
      }
      v14 = GlobalAddAtomW(L"UserOOBEBootWinRE");
      v16 = v14;
      if ( !v14 )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x121,
                      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                      v15);
        goto LABEL_64;
      }
      if ( !RegisterHotKey(0LL, v4, 6u, 0x79u) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x121,
                      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                      v17);
        GlobalDeleteAtom(v16);
LABEL_64:
        GlobalDeleteAtom(v13);
LABEL_66:
        GlobalDeleteAtom(v10);
LABEL_68:
        GlobalDeleteAtom(v7);
LABEL_70:
        GlobalDeleteAtom(v53);
        return LastError;
      }
      if ( !RegisterHotKey(0LL, v7, 4u, 0x79u) )
      {
        v20 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x121,
                (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                v19);
        if ( !UnregisterHotKey(0LL, v53) )
        {
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x121,
            (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
            v21);
        }
        GlobalDeleteAtom(v16);
        GlobalDeleteAtom(v13);
        GlobalDeleteAtom(v10);
        GlobalDeleteAtom(v7);
        LastError = v20;
        goto LABEL_70;
      }
      if ( !RegisterHotKey(0LL, v10, 6u, 0x72u) )
      {
        v51 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x121,
                (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                v22);
LABEL_15:
        if ( !UnregisterHotKey(0LL, v7) )
        {
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x121,
            (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
            v23);
        }
        if ( !UnregisterHotKey(0LL, v4) )
        {
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x121,
            (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
            v24);
        }
        GlobalDeleteAtom(v16);
        GlobalDeleteAtom(v13);
        GlobalDeleteAtom(v10);
        GlobalDeleteAtom(v7);
        LastError = v51;
        goto LABEL_70;
      }
      if ( !RegisterHotKey(0LL, v16, 6u, 0x74u) )
      {
        v51 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x121,
                (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                v26);
LABEL_22:
        if ( !UnregisterHotKey(0LL, v10) )
        {
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x121,
            (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
            v27);
        }
        goto LABEL_15;
      }
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics>::GetImpl'::`2'::impl,
        1u,
        v25,
        (__int64)v26);
      if ( OOBEExperienceManager::s_IsWindowsAutopilotApplicableSku() && !RegisterHotKey(0LL, v13, 6u, 0x44u) )
      {
        v51 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x121,
                (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                v28);
        if ( !UnregisterHotKey(0LL, v16) )
        {
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x121,
            (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
            v29);
        }
        goto LABEL_22;
      }
      pHandles = (*a1)[46].Ptr;
      v52 = 0;
LABEL_29:
      while ( 1 )
      {
        v30 = MsgWaitForMultipleObjectsEx(1u, &pHandles, 0xFFFFFFFF, 0x1CFFu, 6u);
        if ( !v30 )
        {
          break;
        }
        if ( v30 == 1 )
        {
          memset(&Msg, 0, sizeof(Msg));
          while ( 1 )
          {
            if ( !PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
            {
              goto LABEL_29;
            }
            if ( Msg.message == 786 )
            {
              break;
            }
LABEL_48:
            TranslateMessage(&Msg);
            DispatchMessageW(&Msg);
          }
          if ( Msg.wParam == v53 )
          {
            v52 = v52 == 0;
            v33 = OOBEExperienceManager::_ToggleDebuggingMode(*a1, v52);
LABEL_46:
            v37 = retaddr;
            if ( v33 >= 0 )
            {
              goto LABEL_48;
            }
          }
          else
          {
            if ( Msg.wParam != v7 )
            {
              if ( Msg.wParam == v10 )
              {
                v38 = 3;
              }
              else
              {
                wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics>::ReportUsage(
                  (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics>::GetImpl'::`2'::impl,
                  1u,
                  v39,
                  v40);
                if ( OOBEExperienceManager::s_IsWindowsAutopilotApplicableSku() && Msg.wParam == v13 )
                {
                  v33 = OOBEExperienceManager::s_LaunchDiagnosticsPage();
                  goto LABEL_46;
                }
                if ( Msg.wParam != v16 )
                {
                  goto LABEL_48;
                }
                v38 = 4;
              }
              v33 = ExitUserOOBE(v38);
              goto LABEL_46;
            }
            v52 = 1;
            v33 = OOBEExperienceManager::_ToggleDebuggingMode(*a1, 1u);
            v37 = retaddr;
            if ( v33 >= 0 )
            {
              v33 = OOBEExperienceManager::s_LaunchCommandPrompt((__int64)retaddr, v34, v35, v36);
              goto LABEL_46;
            }
          }
          wil::details::in1diag3::_Log_Hr(
            v37,
            289LL,
            (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
            (const char *)(unsigned int)v33);
          goto LABEL_48;
        }
      }
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics>::GetImpl'::`2'::impl,
        1u,
        v31,
        v32);
      if ( OOBEExperienceManager::s_IsWindowsAutopilotApplicableSku() && !UnregisterHotKey(0LL, v13) )
      {
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x121,
          (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v41);
      }
      if ( !UnregisterHotKey(0LL, v16) )
      {
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x121,
          (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v42);
      }
      if ( !UnregisterHotKey(0LL, v10) )
      {
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x121,
          (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v43);
      }
      if ( !UnregisterHotKey(0LL, v7) )
      {
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x121,
          (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v44);
      }
      if ( !UnregisterHotKey(0LL, v53) )
      {
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x121,
          (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v45);
      }
      GlobalDeleteAtom(v16);
      GlobalDeleteAtom(v13);
      GlobalDeleteAtom(v10);
      GlobalDeleteAtom(v7);
      GlobalDeleteAtom(v53);
      return 0LL;
    }
    else
    {
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x121,
               (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
               v3);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      289LL,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
}
