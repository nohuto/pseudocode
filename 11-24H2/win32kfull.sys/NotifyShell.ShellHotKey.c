/*
 * XREFs of ?ShellHotKey@NotifyShell@@YA_NPEBUtagWND@@_J_KW4SHELLHOTKEYADDITIONACTIONRESULT@@@Z
 * Callers:
 *     ?xxxReportHotKeyToShell@@YAXPEAUtagWND@@_J_KPEAUHWND__@@W4ReportHotKeyHint@@@Z
 * Callees:
 *     ?IsThreadHung@@YA_NPEBUtagTHREADINFO@@@Z
 *     ?SendNotifyMessageAlways@@YA_NPEAUtagWND@@I_K_JW4SNMAOptions@@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::ResolveWindowManagementTargetWindow
 *     _anonymous_namespace_::SeverWindowManagementConnectionToShell
 *     memset_0
 */

bool __fastcall NotifyShell::ShellHotKey(_QWORD *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  char v4; // bl
  __int64 v8; // rdx
  struct tagWND *v9; // rax
  AtomicExecutionCheck *v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int128 v14; // [rsp+30h] [rbp-49h]
  _QWORD v15[2]; // [rsp+50h] [rbp-29h] BYREF
  __int128 v16; // [rsp+60h] [rbp-19h] BYREF
  __int64 v17; // [rsp+70h] [rbp-9h]

  v4 = 0;
  if ( a1 )
  {
    v15[0] = *a1;
  }
  else
  {
    v15[0] = 0LL;
  }
  v15[1] = 13LL;
  memset_0(&v16, 0, 0x40uLL);
  *(_QWORD *)&v14 = a3;
  *((_QWORD *)&v14 + 1) = a2;
  v17 = a4;
  v16 = v14;
  v9 = anonymous_namespace_::ResolveWindowManagementTargetWindow(0LL, v8);
  v10 = v9;
  if ( v9 )
  {
    if ( IsThreadHung(*((const struct tagTHREADINFO **)v9 + 2)) )
    {
      anonymous_namespace_::SeverWindowManagementConnectionToShell(v12, v11);
    }
    else
    {
      return SendNotifyMessageAlways(v10, 0x342u, 0LL, (__int64)v15, 3u);
    }
  }
  return v4;
}
