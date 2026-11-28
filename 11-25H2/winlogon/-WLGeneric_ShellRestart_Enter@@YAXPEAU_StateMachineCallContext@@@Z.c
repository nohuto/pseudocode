/*
 * XREFs of ?WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140085B00
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z @ 0x1400046D0 (-AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z.c)
 *     WPP_SF_S @ 0x140011B80 (WPP_SF_S.c)
 *     WPP_SF_Sl @ 0x140028CE0 (WPP_SF_Sl.c)
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x14002B068 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002D9F0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z @ 0x14002FB00 (-RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z.c)
 *     UHHeapFree @ 0x140031830 (UHHeapFree.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     ?RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z @ 0x140045780 (-RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z.c)
 *     memset_0 @ 0x140067040 (memset_0.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x140074F04 (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     ??$ShellRestart@KAEAK@WinlogonProvider@@SAX$$QEAKAEAK@Z @ 0x14007C648 (--$ShellRestart@KAEAK@WinlogonProvider@@SAX$$QEAKAEAK@Z.c)
 */

void __fastcall WLGeneric_ShellRestart_Enter(struct _StateMachineCallContext *a1)
{
  __int64 v1; // r14
  const unsigned __int16 *v2; // rdx
  CGlobalStore *v3; // rcx
  WCHAR *i; // rbx
  int v5; // eax
  struct _STARTUPINFOW *v6; // [rsp+20h] [rbp-D8h]
  struct _PROCESS_INFORMATION hObject; // [rsp+48h] [rbp-B0h] BYREF
  struct _STARTUPINFOW v8; // [rsp+60h] [rbp-98h] BYREF
  int v9; // [rsp+100h] [rbp+8h] BYREF
  wchar_t *String; // [rsp+108h] [rbp+10h] BYREF
  wchar_t *Context; // [rsp+110h] [rbp+18h] BYREF
  __int64 v12; // [rsp+118h] [rbp+20h]

  v1 = *((_QWORD *)a1 + 1);
  v9 = 0;
  String = 0LL;
  memset_0(&v8, 0, sizeof(v8));
  memset(&hObject, 0, sizeof(hObject));
  v12 = v1;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x101u, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids);
  }
  if ( (unsigned int)CGlobalStore::RegQueryWinlogonDWORD(*(CGlobalStore **)v1, (const WCHAR *)L"AutoRestartShell", 1u) )
  {
    v9 = CGlobalStore::RegAllocAndQueryWinlogonSZ(v3, v2, &String);
    if ( !v9 && *String )
      goto LABEL_18;
    if ( String )
      UHHeapFree((void **)&String);
    String = (wchar_t *)AllocAndExpandEnvironmentStrings(g_wszDefaultShellCommand);
    if ( String )
    {
LABEL_18:
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x103u,
          (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
          (const char *)String);
      }
      v8.cb = 104;
      v8.wShowWindow = 5;
      v8.dwFlags = 1;
      v8.lpDesktop = (LPWSTR)L"Winsta0\\Default";
      Context = 0LL;
      for ( i = (WCHAR *)wcstok(String, L",", &Context); i; i = (WCHAR *)wcstok(0LL, L",", &Context) )
      {
        while ( (unsigned int)_o_iswspace((unsigned __int16)*i) )
          ++i;
        v5 = CUser::CreateProcessW(*(CUser **)(v1 + 32), 0LL, i, 0, &v8, &hObject, 0);
        v9 = v5;
        if ( v5 )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            LODWORD(v6) = v5;
            WPP_SF_Sl(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x104u,
              (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
              (const char *)i,
              v6);
          }
          break;
        }
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x105u,
            (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
            (const char *)i);
        }
        CGlobalStore::ReportApplicationEvent(*(CGlobalStore **)v1, 4u, 0x400003EAu, 0, 0LL, 1u, i);
        CloseHandle(hObject.hThread);
        CloseHandle(hObject.hProcess);
      }
    }
    else
    {
      v9 = 14;
    }
  }
  else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x102u, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids);
  }
  if ( String )
    UHHeapFree((void **)&String);
  RecordBlackboxInfo(L"ShellRestart", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
  LODWORD(String) = *(_DWORD *)(*(_QWORD *)(v1 + 16) + 88LL);
  WinlogonProvider::ShellRestart<unsigned long,unsigned long &>((int *)&String, &v9);
}
