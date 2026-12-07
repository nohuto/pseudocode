/*
 * XREFs of ?UpdateRefreshRate@CLegacySwapChain@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0RefreshRateInfo@@QEAA@AEBUDXGI_OUTPUT_DWM_DESC@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?GetDXGIOutput@CDisplayManager@@QEAAJU_LUID@@0IPEAPEAUIDXGIOutputDWM@@@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Update@RefreshRateInfo@@QEAA_NAEBV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CLegacySwapChain::UpdateRefreshRate(CLegacySwapChain *this)
{
  CDisplayManager *v2; // rcx
  int DXGIOutput; // eax
  unsigned int v4; // edi
  __int64 v5; // rdx
  bool v7; // di
  CComposition *v8; // rcx
  struct IDXGIOutputDWM *v9; // [rsp+30h] [rbp-128h] BYREF
  _BYTE v10[56]; // [rsp+38h] [rbp-120h] BYREF
  _BYTE v11[208]; // [rsp+70h] [rbp-E8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  if ( *((_QWORD *)this + 33) )
  {
    v9 = 0LL;
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&v9);
    DXGIOutput = CDisplayManager::GetDXGIOutput(
                   v2,
                   *(struct _LUID *)((char *)this + 80),
                   *(struct _LUID *)((char *)this + 52),
                   *((_DWORD *)this + 12),
                   (struct IDXGIAdapter1 *)&v9);
    v4 = DXGIOutput;
    if ( DXGIOutput < 0 )
    {
      v5 = 153LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\global\\legacyswapchain.cpp",
        (const char *)(unsigned int)DXGIOutput);
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v9);
      return v4;
    }
    memset_0(v11, 0, 0xC8uLL);
    DXGIOutput = (*(__int64 (__fastcall **)(struct IDXGIOutputDWM *, _BYTE *))(*(_QWORD *)v9 + 32LL))(v9, v11);
    v4 = DXGIOutput;
    if ( DXGIOutput < 0 )
    {
      v5 = 156LL;
      goto LABEL_6;
    }
    v7 = *((_DWORD *)this + 32) > 1u;
    RefreshRateInfo::RefreshRateInfo((RefreshRateInfo *)v10, (const struct DXGI_OUTPUT_DWM_DESC *)v11);
    if ( RefreshRateInfo::Update((CLegacySwapChain *)((char *)this + 104), (const struct RefreshRateInfo *)v10) )
    {
      if ( *((_QWORD *)this + 19) )
      {
        *((_QWORD *)this + 19) = 0LL;
      }
      v8 = g_pComposition;
      if ( v7 != *((_DWORD *)this + 32) > 1u )
      {
        *(_BYTE *)(*((_QWORD *)g_pComposition + 82) + 750LL) = 1;
      }
      *(_BYTE *)(*((_QWORD *)v8 + 82) + 749LL) = 1;
    }
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v9);
  }
  return 0LL;
}
