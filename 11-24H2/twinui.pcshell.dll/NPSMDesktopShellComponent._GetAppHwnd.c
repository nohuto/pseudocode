/*
 * XREFs of ?_GetAppHwnd@NPSMDesktopShellComponent@@QEAAJPEAUIApplicationView@@PEAPEAUHWND__@@@Z
 * Callers:
 *     ?OnApplicationViewChanged@NPSMDesktopShellComponent@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?get@?$static_lazy@VNPSMDesktopShellTelemetry@@@details@wil@@QEAAPEAVNPSMDesktopShellTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@NPSMDesktopShellTelemetry@@SA_NE_K@Z
 *     ?QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?TraceDbgMsg_@NPSMDesktopShellTelemetry@@QEAAXPEBGZZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall NPSMDesktopShellComponent::_GetAppHwnd(
        NPSMDesktopShellComponent *this,
        __int64 (__fastcall ***a2)(CWin32ApplicationView *this, struct _GUID *a2, void **a3),
        HWND *a3)
{
  __int64 (__fastcall *v5)(CWin32ApplicationView *, struct _GUID *, void **); // rax
  int v6; // eax
  wil::details::in1diag3 *v7; // rcx
  __int64 v8; // rcx
  __int64 *v9; // rax
  _QWORD *v11; // rcx
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 *v18; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  NPSMDesktopShellComponent *v20; // [rsp+50h] [rbp+20h] BYREF
  __int64 *v21; // [rsp+58h] [rbp+28h] BYREF
  void *v22; // [rsp+60h] [rbp+30h] BYREF
  _QWORD *v23; // [rsp+68h] [rbp+38h] BYREF

  v20 = this;
  *a3 = 0LL;
  v22 = 0LL;
  v5 = **a2;
  if ( v5 == CWin32ApplicationView::QueryInterface )
  {
    CWin32ApplicationView::QueryInterface((CWin32ApplicationView *)a2, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &v22);
  }
  else
  {
    v5((CWin32ApplicationView *)a2, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &v22);
  }
  if ( v22 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, HWND *))(*(_QWORD *)v22 + 24LL))(v22, a3);
    v7 = retaddr;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        56LL,
        (__int64)"pcshell\\twinui\\nowplayingsessionmanager\\lib\\npsmdesktopshellcomponent.cpp",
        (const char *)(unsigned int)v6);
    }
    if ( NPSMDesktopShellTelemetry::IsEnabled((__int64)v7) )
    {
      v9 = wil::details::static_lazy<NPSMDesktopShellTelemetry>::get(
             v8,
             (void (__cdecl *)())_lambda_f99bc1824c278e72bef545089591412c_::_lambda_invoker_cdecl_);
      NPSMDesktopShellTelemetry::TraceDbgMsg_((NPSMDesktopShellTelemetry *)v9, L"Win32 hwnd =0x%x", *a3);
    }
  }
  else
  {
    v23 = 0LL;
    (**a2)((struct IApplicationView *)a2, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, (void **)&v23);
    v11 = v23;
    if ( v23 )
    {
      v21 = 0LL;
      v12 = *v23;
      v21 = 0LL;
      v13 = (*(__int64 (__fastcall **)(_QWORD *, __int64 **))(v12 + 24))(v23, &v21);
      if ( v13 >= 0 )
      {
        v20 = 0LL;
        v14 = *v21;
        v20 = 0LL;
        v15 = (*(__int64 (__fastcall **)(__int64 *, __int64, GUID *, NPSMDesktopShellComponent **))(v14 + 24))(
                v21,
                1LL,
                &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
                &v20);
        if ( v15 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            68LL,
            (__int64)"pcshell\\twinui\\nowplayingsessionmanager\\lib\\npsmdesktopshellcomponent.cpp",
            (const char *)(unsigned int)v15);
        }
        else
        {
          (*(void (__fastcall **)(NPSMDesktopShellComponent *, HWND *))(*(_QWORD *)v20 + 32LL))(v20, a3);
          if ( NPSMDesktopShellTelemetry::IsEnabled(v16) )
          {
            v18 = wil::details::static_lazy<NPSMDesktopShellTelemetry>::get(
                    v17,
                    (void (__cdecl *)())_lambda_f99bc1824c278e72bef545089591412c_::_lambda_invoker_cdecl_);
            NPSMDesktopShellTelemetry::TraceDbgMsg_((NPSMDesktopShellTelemetry *)v18, L"Modern hwnd =0x%x", *a3);
          }
        }
        if ( v20 )
        {
          (*(void (__fastcall **)(NPSMDesktopShellComponent *))(*(_QWORD *)v20 + 16LL))(v20);
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          65LL,
          (__int64)"pcshell\\twinui\\nowplayingsessionmanager\\lib\\npsmdesktopshellcomponent.cpp",
          (const char *)(unsigned int)v13);
      }
      if ( v21 )
      {
        (*(void (__fastcall **)(__int64 *))(*v21 + 16))(v21);
      }
      v11 = v23;
    }
    if ( v11 )
    {
      (*(void (__fastcall **)(_QWORD *))(*v11 + 16LL))(v11);
    }
  }
  if ( v22 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v22 + 16LL))(v22);
  }
  return 0LL;
}
