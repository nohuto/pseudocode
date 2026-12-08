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
  int v3; // ebx
  struct tagWND *v4; // rax
  const struct tagTHREADINFO **v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  bool v8; // bl
  ULONG_PTR BugCheckParameter3[3]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v11; // [rsp+80h] [rbp+18h] BYREF

  v3 = a2;
  v4 = anonymous_namespace_::ResolveWindowManagementTargetWindow((unsigned int)a2, a2);
  v5 = (const struct tagTHREADINFO **)v4;
  if ( v4 )
  {
    Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)v4);
    v11 = 0LL;
    if ( !xxxSendTransformableMessageTimeout(
            v5,
            833LL,
            0LL,
            (ULONG_PTR *)a1,
            2u,
            0x7D0u,
            (unsigned __int64 *)&v11,
            1u,
            1)
      && !v3 )
    {
      anonymous_namespace_::SeverWindowManagementConnectionToShell(v7, v6);
    }
    v8 = v11 == 1;
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v6);
    LOBYTE(v4) = v8;
  }
  return (char)v4;
}
