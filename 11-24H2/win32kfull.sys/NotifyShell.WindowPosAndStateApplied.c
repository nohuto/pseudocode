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
  __int64 v8; // r8
  __int64 v9; // rdx
  struct tagWND *v10; // rax
  AtomicExecutionCheck *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  _QWORD v14[2]; // [rsp+30h] [rbp-68h] BYREF
  _OWORD v15[3]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v16; // [rsp+70h] [rbp-28h]
  int v17; // [rsp+78h] [rbp-20h]

  v14[0] = *(_QWORD *)this;
  v14[1] = 8LL;
  memset_0(v15, 0, 0x40uLL);
  v5 = *(_OWORD *)a2;
  v6 = *((_OWORD *)a2 + 1);
  v17 = *((_DWORD *)a2 + 14);
  v15[0] = v5;
  v7 = *((_OWORD *)a2 + 2);
  v15[1] = v6;
  *(_QWORD *)&v6 = *((_QWORD *)a2 + 6);
  v15[2] = v7;
  v16 = v6;
  InputTraceLogging::Win32k::ShellWindowPosApplied(this, a2, v8);
  v10 = anonymous_namespace_::ResolveWindowManagementTargetWindow(0LL, v9);
  v11 = v10;
  if ( v10 )
  {
    if ( IsThreadHung(*((const struct tagTHREADINFO **)v10 + 2)) )
    {
      anonymous_namespace_::SeverWindowManagementConnectionToShell(v13, v12);
    }
    else
    {
      SendNotifyMessageAlways(v11, 0x342u, 0LL, (__int64)v14, 3u);
    }
  }
}
