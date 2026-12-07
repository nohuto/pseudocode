/*
 * XREFs of ?OnApplicationViewChanged@NPSMDesktopShellComponent@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$wnf_publish@_K@wil@@YAXAEBU_WNF_STATE_NAME@@AEB_K@Z
 *     ?_GetAppHwnd@NPSMDesktopShellComponent@@QEAAJPEAUIApplicationView@@PEAPEAUHWND__@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?get@?$static_lazy@VNPSMDesktopShellTelemetry@@@details@wil@@QEAAPEAVNPSMDesktopShellTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@NPSMDesktopShellTelemetry@@SA_NE_K@Z
 *     ?QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TraceDbgMsg_@NPSMDesktopShellTelemetry@@QEAAXPEBGZZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NPSMDesktopShellComponent::OnApplicationViewChanged(__int64 a1, CWin32ApplicationView *a2, int a3)
{
  NTSTATUS v5; // eax
  __int64 (__fastcall *v7)(CWin32ApplicationView *, struct _GUID *, void **); // rax
  int v8; // eax
  wil::details::in1diag3 *v9; // rcx
  __int64 v10; // rcx
  __int64 *v11; // rax
  _RTL_CRITICAL_SECTION *v12; // rbx
  __int64 v13; // rsi
  HWND v14; // rax
  NTSTATUS v15; // eax
  HWND v16; // rcx
  __int64 v17; // rax
  int v18; // eax
  __int64 v19; // rax
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 *v23; // rax
  _RTL_CRITICAL_SECTION *v24; // rsi
  NPSMDesktopShellComponent *v25; // rcx
  int AppHwnd; // eax
  __int64 v27; // rcx
  HWND v28; // rax
  int v29; // [rsp+20h] [rbp-40h]
  int v30; // [rsp+20h] [rbp-40h]
  HWND v31; // [rsp+30h] [rbp-30h] BYREF
  void *v32; // [rsp+38h] [rbp-28h] BYREF
  __int64 v33; // [rsp+40h] [rbp-20h] BYREF
  HWND v34; // [rsp+48h] [rbp-18h] BYREF
  HWND Buffer[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  if ( a3 == 7 )
  {
    v31 = 0LL;
    v32 = 0LL;
    v7 = **(__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))a2;
    if ( v7 == CWin32ApplicationView::QueryInterface )
    {
      CWin32ApplicationView::QueryInterface(a2, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &v32);
    }
    else
    {
      v7(a2, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &v32);
    }
    if ( v32 )
    {
      v8 = (*(__int64 (__fastcall **)(void *, HWND *))(*(_QWORD *)v32 + 24LL))(v32, &v31);
      v9 = retaddr;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          56LL,
          (__int64)"pcshell\\twinui\\nowplayingsessionmanager\\lib\\npsmdesktopshellcomponent.cpp",
          (const char *)(unsigned int)v8);
      }
      if ( NPSMDesktopShellTelemetry::IsEnabled((__int64)v9) )
      {
        v11 = wil::details::static_lazy<NPSMDesktopShellTelemetry>::get(
                v10,
                (void (__cdecl *)())_lambda_f99bc1824c278e72bef545089591412c_::_lambda_invoker_cdecl_);
        NPSMDesktopShellTelemetry::TraceDbgMsg_((NPSMDesktopShellTelemetry *)v11, L"Win32 hwnd =0x%x", v31);
      }
    }
    else
    {
      Buffer[0] = 0LL;
      (**(void (__fastcall ***)(CWin32ApplicationView *, GUID *, HWND *))a2)(
        a2,
        &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b,
        Buffer);
      v16 = Buffer[0];
      if ( Buffer[0] )
      {
        v17 = *(_QWORD *)Buffer[0];
        v34 = 0LL;
        v18 = (*(__int64 (__fastcall **)(HWND, HWND *))(v17 + 24))(Buffer[0], &v34);
        if ( v18 >= 0 )
        {
          v19 = *(_QWORD *)v34;
          v33 = 0LL;
          v20 = (*(__int64 (__fastcall **)(HWND, __int64, GUID *, __int64 *))(v19 + 24))(
                  v34,
                  1LL,
                  &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
                  &v33);
          if ( v20 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              68LL,
              (__int64)"pcshell\\twinui\\nowplayingsessionmanager\\lib\\npsmdesktopshellcomponent.cpp",
              (const char *)(unsigned int)v20);
          }
          else
          {
            (*(void (__fastcall **)(__int64, HWND *))(*(_QWORD *)v33 + 32LL))(v33, &v31);
            if ( NPSMDesktopShellTelemetry::IsEnabled(v21) )
            {
              v23 = wil::details::static_lazy<NPSMDesktopShellTelemetry>::get(
                      v22,
                      (void (__cdecl *)())_lambda_f99bc1824c278e72bef545089591412c_::_lambda_invoker_cdecl_);
              NPSMDesktopShellTelemetry::TraceDbgMsg_((NPSMDesktopShellTelemetry *)v23, L"Modern hwnd =0x%x", v31);
            }
          }
          if ( v33 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            65LL,
            (__int64)"pcshell\\twinui\\nowplayingsessionmanager\\lib\\npsmdesktopshellcomponent.cpp",
            (const char *)(unsigned int)v18);
        }
        if ( v34 )
        {
          (*(void (__fastcall **)(HWND))(*(_QWORD *)v34 + 16LL))(v34);
        }
        v16 = Buffer[0];
      }
      if ( v16 )
      {
        (*(void (__fastcall **)(HWND))(*(_QWORD *)v16 + 16LL))(v16);
      }
    }
    if ( v32 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)v32 + 16LL))(v32);
    }
    v12 = (_RTL_CRITICAL_SECTION *)(a1 + 96);
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
    v13 = *(_QWORD *)(a1 + 144);
    *(_QWORD *)(a1 + 144) = a2;
    (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
    if ( v13 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    v14 = v31;
    *(_QWORD *)(a1 + 136) = v31;
    if ( v14 )
    {
      Buffer[0] = v14;
      v15 = RtlPublishWnfStateData(WNF_NPSM_FOREGROUND_WINDOW, 0LL, Buffer, 8u, 0LL) | 0x10000000;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          865LL,
          (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
          (const char *)(unsigned int)v15,
          v30);
      }
    }
    goto LABEL_19;
  }
  if ( a3 != 14 )
  {
    if ( a3 == 9 )
    {
      Buffer[0] = 0LL;
      v5 = RtlPublishWnfStateData(WNF_NPSM_FOREGROUND_WINDOW, 0LL, Buffer, 8u, 0LL) | 0x10000000;
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          865LL,
          (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
          (const char *)(unsigned int)v5,
          v29);
      }
    }
    return 0LL;
  }
  v24 = (_RTL_CRITICAL_SECTION *)(a1 + 96);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
  v12 = v24;
  if ( *(CWin32ApplicationView **)(a1 + 144) != a2 )
  {
    goto LABEL_19;
  }
  if ( v24 )
  {
    LeaveCriticalSection(v24);
    v12 = 0LL;
  }
  Buffer[0] = 0LL;
  AppHwnd = NPSMDesktopShellComponent::_GetAppHwnd(
              v25,
              (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))a2,
              Buffer);
  if ( AppHwnd < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      111LL,
      (__int64)"pcshell\\twinui\\nowplayingsessionmanager\\lib\\npsmdesktopshellcomponent.cpp",
      (const char *)(unsigned int)AppHwnd);
  }
  EnterCriticalSection(v24);
  if ( *(CWin32ApplicationView **)(a1 + 144) == a2 )
  {
    v28 = Buffer[0];
    *(HWND *)(a1 + 136) = Buffer[0];
    v34 = v28;
    wil::wnf_publish<unsigned __int64>(v27, &v34);
  }
  if ( v24 )
  {
    LeaveCriticalSection(v24);
LABEL_19:
    if ( v12 )
    {
      LeaveCriticalSection(v12);
    }
  }
  return 0LL;
}
