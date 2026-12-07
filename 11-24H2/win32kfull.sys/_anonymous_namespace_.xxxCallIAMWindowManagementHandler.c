/*
 * XREFs of _anonymous_namespace_::xxxCallIAMWindowManagementHandler
 * Callers:
 *     ?xxxArrangementInfoHandler@CallShell@@YA_NPEBUMOVESIZEDATA@@W4ShellNotificationWindowKind@@PEAU_SHELL_WINDOWMANAGEMENT_CALLOUT_INFO@@@Z
 *     ?xxxMigrateWindowHandler@CallShell@@YA_NPEAUtagWND@@W4_SHELL_MIGRATE_WINDOW_REASON@@AEBUtagRECT@@2GU4@PEBUtagMONITOR@@PEAU4@PEAW4State@AdvancedWindowPos@@PEAK@Z
 *     ?xxxShowWindowPolicyHandler@CallShell@@YA_NPEAUtagWND@@IPEAU_SHELL_WINDOWMANAGEMENT_CALLOUT_INFO@@@Z
 *     ?xxxWindowSizeStartingHandler@CallShell@@YAXPEAUtagWND@@H@Z
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     _anonymous_namespace_::ResolveWindowManagementTargetWindow
 *     _anonymous_namespace_::SeverWindowManagementConnectionToShell
 *     xxxSendTransformableMessageTimeout
 */

char __fastcall anonymous_namespace_::xxxCallIAMWindowManagementHandler(__int64 a1, __int64 a2)
{
  int v2; // ebx
  struct tagWND *v3; // rax
  struct tagWND *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  bool v7; // bl
  ULONG_PTR BugCheckParameter3[3]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v10; // [rsp+80h] [rbp+18h] BYREF

  v2 = a2;
  v3 = anonymous_namespace_::ResolveWindowManagementTargetWindow((unsigned int)a2, a2);
  v4 = v3;
  if ( v3 )
  {
    Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)v3);
    v10 = 0LL;
    if ( !xxxSendTransformableMessageTimeout(v4, 0x341u, 2, 2000, (__int64)&v10, 1, 1) && !v2 )
    {
      anonymous_namespace_::SeverWindowManagementConnectionToShell(v6, v5);
    }
    v7 = v10 == 1;
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v5);
    LOBYTE(v3) = v7;
  }
  return (char)v3;
}
