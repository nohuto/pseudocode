/*
 * XREFs of ?Create@CLegacySwapChain@@KAJPEAVCD3DDevice@@AEBUDXGI_OUTPUT_DWM_DESC@@PEAUIDXGISwapChainDWM1@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@FrontBufferRender@@PEAPEAV1@@Z
 * Callers:
 *     ?CreateLegacySwapChain@CD3DDevice@@QEAAJPEAUIDXGIOutput@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@I_NPEAPEAVCLegacySwapChain@@@Z
 * Callees:
 *     ??0CLegacySwapChain@@IEAA@PEAVCD3DDevice@@PEAUIDXGISwapChainDWM1@@IAEBUPixelFormatInfo@@AEBVRenderTargetInfo@@AEBVRefreshRateInfo@@IIU_LUID@@W4Enum@FrontBufferRender@@@Z
 *     ??0RefreshRateInfo@@QEAA@AEBUDXGI_OUTPUT_DWM_DESC@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$com_ptr_t@VCDeviceTexture@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCDeviceTexture@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CLegacySwapChain::Create(
        struct CD3DDevice *a1,
        __int64 a2,
        __int64 a3,
        const struct PixelFormatInfo *a4,
        const struct RenderTargetInfo *a5,
        int a6,
        __int64 *a7)
{
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rax
  __int64 v14; // rbx
  int v15; // eax
  unsigned int v16; // edi
  __int64 v18; // [rsp+60h] [rbp-A0h] BYREF
  int v19; // [rsp+68h] [rbp-98h]
  _BYTE v20[48]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v21[40]; // [rsp+A0h] [rbp-60h] BYREF
  int v22; // [rsp+C8h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v19 = a6;
  *a7 = 0LL;
  memset_0(v21, 0, 0x48uLL);
  v11 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a3 + 80LL))(a3, v21);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      24LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\global\\legacyswapchain.cpp",
      (const char *)(unsigned int)v11);
    return v12;
  }
  else
  {
    RefreshRateInfo::RefreshRateInfo((RefreshRateInfo *)v20, (const struct DXGI_OUTPUT_DWM_DESC *)a2);
    v18 = 0LL;
    v13 = (__int64)operator new(0x200uLL);
    if ( v13 )
    {
      v13 = CLegacySwapChain::CLegacySwapChain(
              v13,
              a1,
              a3,
              v22,
              a4,
              a5,
              (struct RefreshRateInfo *)v20,
              *(_DWORD *)(a2 + 8),
              *(_DWORD *)(a2 + 12),
              *(struct _LUID *)a2,
              v19);
    }
    wil::com_ptr_t<CDeviceTexture,wil::err_returncode_policy>::operator=(&v18, v13);
    v14 = v18;
    v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 56LL))(v18);
    v16 = v15;
    if ( v15 >= 0 )
    {
      v18 = 0LL;
      *a7 = v14;
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v18);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        40LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\global\\legacyswapchain.cpp",
        (const char *)(unsigned int)v15);
      if ( v14 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      return v16;
    }
  }
}
