/*
 * XREFs of ?Create@CLegacyStereoSwapChain@@KAJPEAVCD3DDevice@@AEBUDXGI_OUTPUT_DWM_DESC@@PEAUIDXGISwapChainDWM1@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@PEAPEAV1@@Z
 * Callers:
 *     ?CreateLegacyStereoSwapChain@CD3DDevice@@QEAAJPEAUIDXGIOutput@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@IPEAPEAVCLegacyStereoSwapChain@@@Z
 * Callees:
 *     ??0CLegacySwapChain@@IEAA@PEAVCD3DDevice@@PEAUIDXGISwapChainDWM1@@IAEBUPixelFormatInfo@@AEBVRenderTargetInfo@@AEBVRefreshRateInfo@@IIU_LUID@@W4Enum@FrontBufferRender@@@Z
 *     ??1?$com_ptr_t@VCLegacyStereoSwapChain@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Initialize@CLegacySwapChain@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CLegacyStereoSwapChain::Create(
        struct CD3DDevice *a1,
        struct _LUID *a2,
        struct IDXGISwapChainDWM1 *a3,
        const struct PixelFormatInfo *a4,
        const struct RenderTargetInfo *a5,
        struct CLegacyStereoSwapChain **a6)
{
  int v10; // eax
  unsigned int v11; // ebx
  _QWORD *v13; // rbx
  signed __int32 v14; // eax
  unsigned __int32 v15; // edi
  _QWORD *v16; // [rsp+60h] [rbp-89h] BYREF
  _QWORD v17[7]; // [rsp+68h] [rbp-81h] BYREF
  _BYTE v18[8]; // [rsp+A0h] [rbp-49h] BYREF
  __int64 v19; // [rsp+A8h] [rbp-41h]
  int v20; // [rsp+C8h] [rbp-21h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+4Fh]

  *a6 = 0LL;
  memset_0(v18, 0, 0x48uLL);
  v10 = (*(__int64 (__fastcall **)(struct IDXGISwapChainDWM1 *, _BYTE *))(*(_QWORD *)a3 + 80LL))(a3, v18);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v17[0] = v19;
    v17[1] = 0LL;
    v17[2] = 0LL;
    v17[3] = 1LL;
    v17[4] = 0LL;
    v17[5] = 0LL;
    v13 = operator new(0x208uLL);
    if ( v13 )
    {
      CLegacySwapChain::CLegacySwapChain(
        (__int64)v13,
        a1,
        (__int64)a3,
        v20,
        a4,
        a5,
        (struct RefreshRateInfo *)v17,
        a2[1].LowPart,
        a2[1].HighPart,
        *a2,
        0);
      v16 = v13;
      *v13 = &CLegacyStereoSwapChain::`vftable'{for `COverlaySwapChain'};
      v13[3] = &CLegacyStereoSwapChain::`vftable'{for `IDeviceResource'};
      v13[4] = &CDDisplaySwapChain::`vftable'{for `IPixelFormat'};
      v13[32] = &CConversionSwapChain::`vftable'{for `IScribbleSwapChain'};
      v13[35] = &CLegacyStereoSwapChain::`vftable';
      v13[64] = 0LL;
      CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v13 + 1));
    }
    else
    {
      v13 = 0LL;
      v16 = 0LL;
    }
    v14 = CLegacySwapChain::Initialize((CLegacySwapChain *)v13);
    v15 = v14;
    if ( v14 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x27u, 0LL);
    }
    else
    {
      v16 = 0LL;
      *a6 = (struct CLegacyStereoSwapChain *)v13;
    }
    wil::com_ptr_t<CLegacyStereoSwapChain,wil::err_returncode_policy>::~com_ptr_t<CLegacyStereoSwapChain,wil::err_returncode_policy>((__int64 *)&v16);
    return v15;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      25LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\global\\legacystereoswapchain.cpp",
      (const char *)(unsigned int)v10);
    return v11;
  }
}
