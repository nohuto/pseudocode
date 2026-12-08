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
  struct tagWND *v8; // rax
  __int64 v9; // rdx
  struct tagWND *v10; // rdi
  __int128 v12; // [rsp+30h] [rbp-49h]
  _QWORD v13[2]; // [rsp+50h] [rbp-29h] BYREF
  __int128 v14; // [rsp+60h] [rbp-19h] BYREF
  __int64 v15; // [rsp+70h] [rbp-9h]

  v4 = 0;
  if ( a1 )
  {
    v13[0] = *a1;
  }
  else
  {
    v13[0] = 0LL;
  }
  v13[1] = 13LL;
  memset_0(&v14, 0, 0x40uLL);
  *(_QWORD *)&v12 = a3;
  *((_QWORD *)&v12 + 1) = a2;
  v15 = a4;
  v14 = v12;
  v8 = anonymous_namespace_::ResolveWindowManagementTargetWindow(0);
  v10 = v8;
  if ( v8 )
  {
    if ( IsThreadHung(*((const struct tagTHREADINFO **)v8 + 2), v9) )
    {
      anonymous_namespace_::SeverWindowManagementConnectionToShell();
    }
    else
    {
      return SendNotifyMessageAlways(v10, 0x342u, 0LL, (__int64)v13, 3u);
    }
  }
  return v4;
}
