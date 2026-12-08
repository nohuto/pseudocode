/*
 * XREFs of ?WindowPosAndStateApplied@NotifyShell@@YAXPEBUtagWND@@AEBUtagSHELL_REQUESTED_POS_APPLIED@@@Z
 * Callers:
 *     ?NotifyPosAndStateApplied@ShellWindowPos@@YAXPEBUtagWND@@W4TRACKED_WINDOW_STATE@@AEBUtagRECT@@K@Z
 * Callees:
 *     ?IsThreadHung@@YA_NPEBUtagTHREADINFO@@@Z
 *     ?SendNotifyMessageAlways@@YA_NPEAUtagWND@@I_K_JW4SNMAOptions@@@Z
 *     ?ShellWindowPosApplied@Win32k@InputTraceLogging@@SAXPEBUtagWND@@AEBUtagSHELL_REQUESTED_POS_APPLIED@@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::ResolveWindowManagementTargetWindow
 *     _anonymous_namespace_::SeverWindowManagementConnectionToShell
 *     memset_0
 */

void __fastcall NotifyShell::WindowPosAndStateApplied(
        NotifyShell *this,
        const struct tagWND *a2,
        const struct tagSHELL_REQUESTED_POS_APPLIED *a3)
{
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int64 v8; // rdx
  struct tagWND *v9; // rax
  AtomicExecutionCheck *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  _QWORD v13[2]; // [rsp+30h] [rbp-68h] BYREF
  _OWORD v14[3]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v15; // [rsp+70h] [rbp-28h]
  int v16; // [rsp+78h] [rbp-20h]

  v13[0] = *(_QWORD *)this;
  v13[1] = 8LL;
  memset_0(v14, 0, 0x40uLL);
  v5 = *(_OWORD *)a2;
  v6 = *((_OWORD *)a2 + 1);
  v16 = *((_DWORD *)a2 + 14);
  v14[0] = v5;
  v7 = *((_OWORD *)a2 + 2);
  v14[1] = v6;
  *(_QWORD *)&v6 = *((_QWORD *)a2 + 6);
  v14[2] = v7;
  v15 = v6;
  InputTraceLogging::Win32k::ShellWindowPosApplied(this, a2);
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
      SendNotifyMessageAlways(v10, 0x342u, 0LL, (__int64)v13, 3u);
    }
  }
}
