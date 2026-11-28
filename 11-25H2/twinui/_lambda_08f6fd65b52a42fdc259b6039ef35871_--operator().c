/*
 * XREFs of _lambda_08f6fd65b52a42fdc259b6039ef35871_::operator() @ 0x18027A4E8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_08f6fd65b52a42fdc259b6039ef35871___::Run @ 0x18027B700 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_08f6fd65b52a42fdc259b6039ef35871___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_IsWindowsAutopilotApplicableSku@OOBEExperienceManager@@CA_NXZ @ 0x1800DA9A0 (-s_IsWindowsAutopilotApplicableSku@OOBEExperienceManager@@CA_NXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180108BAC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DD710 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?ExitUserOOBE@@YAJW4UserOOBEExitReason@@@Z @ 0x18027B150 (-ExitUserOOBE@@YAJW4UserOOBEExitReason@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18027B664 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics@@@details@wil.c)
 *     ?_ToggleDebuggingMode@OOBEExperienceManager@@AEAAJ_N@Z @ 0x18027B7D4 (-_ToggleDebuggingMode@OOBEExperienceManager@@AEAAJ_N@Z.c)
 *     ?s_LaunchCommandPrompt@OOBEExperienceManager@@CAJXZ @ 0x18027BA74 (-s_LaunchCommandPrompt@OOBEExperienceManager@@CAJXZ.c)
 *     ?s_LaunchDiagnosticsPage@OOBEExperienceManager@@CAJXZ @ 0x18027BB44 (-s_LaunchDiagnosticsPage@OOBEExperienceManager@@CAJXZ.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall lambda_08f6fd65b52a42fdc259b6039ef35871_::operator()(OOBEExperienceManager **a1)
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
  __int64 v25; // rdx
  const char *v26; // r9
  const char *v27; // r9
  const char *v28; // r9
  const char *v29; // r9
  DWORD v30; // eax
  __int64 v31; // rdx
  int v32; // eax
  wil::details::in1diag3 *v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rdx
  const char *v36; // r9
  const char *v37; // r9
  const char *v38; // r9
  const char *v39; // r9
  const char *v40; // r9
  HANDLE pHandles; // [rsp+58h] [rbp-21h] BYREF
  MSG Msg; // [rsp+60h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  unsigned int v46; // [rsp+E0h] [rbp+67h]
  bool v47; // [rsp+E8h] [rbp+6Fh]
  ATOM v48; // [rsp+F0h] [rbp+77h]

  if ( *((_QWORD *)*a1 + 46) )
  {
    v2 = GlobalAddAtomW(L"UserOOBEDebugging");
    v4 = v2;
    v48 = v2;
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
        GlobalDeleteAtom(v48);
        return LastError;
      }
      if ( !RegisterHotKey(0LL, v7, 4u, 0x79u) )
      {
        v20 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x121,
                (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                v19);
        if ( !UnregisterHotKey(0LL, v48) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x121,
            (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
            v21);
        GlobalDeleteAtom(v16);
        GlobalDeleteAtom(v13);
        GlobalDeleteAtom(v10);
        GlobalDeleteAtom(v7);
        LastError = v20;
        goto LABEL_70;
      }
      if ( !RegisterHotKey(0LL, v10, 6u, 0x72u) )
      {
        v46 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x121,
                (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                v22);
LABEL_15:
        if ( !UnregisterHotKey(0LL, v7) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x121,
            (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
            v23);
        if ( !UnregisterHotKey(0LL, v4) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x121,
            (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
            v24);
        GlobalDeleteAtom(v16);
        GlobalDeleteAtom(v13);
        GlobalDeleteAtom(v10);
        GlobalDeleteAtom(v7);
        LastError = v46;
        goto LABEL_70;
      }
      if ( !RegisterHotKey(0LL, v16, 6u, 0x74u) )
      {
        v46 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x121,
                (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                v26);
LABEL_22:
        if ( !UnregisterHotKey(0LL, v10) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x121,
            (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
            v27);
        goto LABEL_15;
      }
      LOBYTE(v25) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics>::GetImpl'::`2'::impl,
        v25);
      if ( OOBEExperienceManager::s_IsWindowsAutopilotApplicableSku() && !RegisterHotKey(0LL, v13, 6u, 0x44u) )
      {
        v46 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x121,
                (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                v28);
        if ( !UnregisterHotKey(0LL, v16) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x121,
            (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
            v29);
        goto LABEL_22;
      }
      pHandles = (HANDLE)*((_QWORD *)*a1 + 46);
      v47 = 0;
LABEL_29:
      while ( 1 )
      {
        v30 = MsgWaitForMultipleObjectsEx(1u, &pHandles, 0xFFFFFFFF, 0x1CFFu, 6u);
        if ( !v30 )
          break;
        if ( v30 == 1 )
        {
          memset(&Msg, 0, sizeof(Msg));
          while ( 1 )
          {
            if ( !PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
              goto LABEL_29;
            if ( Msg.message == 786 )
              break;
LABEL_48:
            TranslateMessage(&Msg);
            DispatchMessageW(&Msg);
          }
          if ( Msg.wParam == v48 )
          {
            v47 = !v47;
            v32 = OOBEExperienceManager::_ToggleDebuggingMode(*a1, v47);
LABEL_46:
            v33 = retaddr;
            if ( v32 >= 0 )
              goto LABEL_48;
          }
          else
          {
            if ( Msg.wParam != v7 )
            {
              if ( Msg.wParam == v10 )
              {
                v34 = 3LL;
              }
              else
              {
                LOBYTE(v35) = 1;
                wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics>::ReportUsage(
                  &`wil::Feature<__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics>::GetImpl'::`2'::impl,
                  v35);
                if ( OOBEExperienceManager::s_IsWindowsAutopilotApplicableSku() && Msg.wParam == v13 )
                {
                  v32 = OOBEExperienceManager::s_LaunchDiagnosticsPage();
                  goto LABEL_46;
                }
                if ( Msg.wParam != v16 )
                  goto LABEL_48;
                v34 = 4LL;
              }
              v32 = ExitUserOOBE(v34);
              goto LABEL_46;
            }
            v47 = 1;
            v32 = OOBEExperienceManager::_ToggleDebuggingMode(*a1, 1);
            v33 = retaddr;
            if ( v32 >= 0 )
            {
              v32 = OOBEExperienceManager::s_LaunchCommandPrompt();
              goto LABEL_46;
            }
          }
          wil::details::in1diag3::_Log_Hr(
            v33,
            (void *)0x121,
            (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
            (const char *)(unsigned int)v32);
          goto LABEL_48;
        }
      }
      LOBYTE(v31) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics>::GetImpl'::`2'::impl,
        v31);
      if ( OOBEExperienceManager::s_IsWindowsAutopilotApplicableSku() && !UnregisterHotKey(0LL, v13) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x121,
          (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v36);
      if ( !UnregisterHotKey(0LL, v16) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x121,
          (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v37);
      if ( !UnregisterHotKey(0LL, v10) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x121,
          (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v38);
      if ( !UnregisterHotKey(0LL, v7) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x121,
          (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v39);
      if ( !UnregisterHotKey(0LL, v48) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x121,
          (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v40);
      GlobalDeleteAtom(v16);
      GlobalDeleteAtom(v13);
      GlobalDeleteAtom(v10);
      GlobalDeleteAtom(v7);
      GlobalDeleteAtom(v48);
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
      (void *)0x121,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
}
