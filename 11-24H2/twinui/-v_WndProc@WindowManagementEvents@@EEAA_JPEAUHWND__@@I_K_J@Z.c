/*
 * XREFs of ?v_WndProc@WindowManagementEvents@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180049070
 * Callers:
 *     ?s_WndProcBase@?$CWRLImpWndProc@VWindowManagementEvents@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x180048E20 (-s_WndProcBase@-$CWRLImpWndProc@VWindowManagementEvents@@@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z @ 0x180049124 (-OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_I.c)
 *     ?OnShellWindowManagementCallout@WindowManagementEvents@@AEAA_JQEAU_SHELL_WINDOWMANAGEMENT_CALLOUT_INFO@@@Z @ 0x180049D2C (-OnShellWindowManagementCallout@WindowManagementEvents@@AEAA_JQEAU_SHELL_WINDOWMANAGEMENT_CALLOU.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

LRESULT __fastcall WindowManagementEvents::v_WndProc(
        WindowManagementEvents *this,
        HWND a2,
        UINT a3,
        WPARAM a4,
        struct _SHELL_WINDOWMANAGEMENT_CALLOUT_INFO *lParam)
{
  __int64 v7; // rdx
  __int64 v8; // rcx

  switch ( a3 )
  {
    case 0x341u:
      return WindowManagementEvents::OnShellWindowManagementCallout(
               (WindowManagementEvents *)((char *)this - 136),
               lParam);
    case 0x342u:
      WindowManagementEvents::OnShellWindowManagementNotify((WindowManagementEvents *)((char *)this - 136), lParam);
      return 0LL;
    case 0x343u:
      v7 = *((_QWORD *)this + 1);
      if ( v7 )
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 2) + 24LL))(
          *((_QWORD *)this + 2),
          v7,
          1LL);
      v8 = *((_QWORD *)this + 11);
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8);
      return 0LL;
  }
  return DefWindowProcW(a2, a3, a4, (LPARAM)lParam);
}
