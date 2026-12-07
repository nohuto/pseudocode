/*
 * XREFs of ?IsRemoteTreeEnabled@CCompositor@@QEAA_NXZ
 * Callers:
 *     ?CreateMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 *     ?ProcessAsyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEBXI_N@Z
 * Callees:
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
char __fastcall CCompositor::IsRemoteTreeEnabled(CCompositor *this, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, GUID *, __int64); // r9
  __int64 v6; // r10
  int v7; // eax
  bool v9; // bl
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v11; // [rsp+30h] [rbp+8h] BYREF
  __int64 v12; // [rsp+38h] [rbp+10h] BYREF

  v12 = 0LL;
  v3 = ***((_QWORD ***)this + 4);
  v12 = 0LL;
  v4 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
         (__int64)&v12,
         a2,
         a3,
         v3);
  v7 = v5(v6, &GUID_7bd36c9a_56ee_4fdd_ac4e_76bbd16ec8e4, v4);
  if ( v7 >= 0 )
  {
    v11 = 0;
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 200LL))(v12, &v11);
    v9 = v11 != 0;
    if ( v12 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    return v9;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      425LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\compositor.cpp",
      (const char *)(unsigned int)v7);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v12);
    return 1;
  }
}
