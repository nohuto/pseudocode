/*
 * XREFs of ?EnsureDisplayBuffers@CDDisplaySwapChain@@QEAAJXZ
 * Callers:
 *     ?ResizeBuffers@CDDisplaySwapChain@@UEAAJAEBUPixelFormatInfo@@AEBUD2D_SIZE_U@@I@Z
 *     ?TryEnsureSwapChain@CDDisplayRenderTarget@@IEAAJXZ
 * Callees:
 *     ??$emplace_back@V?$com_ptr_t@VCDDisplaySwapChainBuffer@@Uerr_returncode_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@VCDDisplaySwapChainBuffer@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCDDisplaySwapChainBuffer@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAAEAV?$com_ptr_t@VCDDisplaySwapChainBuffer@@Uerr_returncode_policy@wil@@@wil@@$$QEAV23@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCLegacySwapChainBuffer@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AddResourceNotify@CDDisplaySwapChainBuffer@@QEAAXPEAVIDeviceResourceNotify@@@Z
 *     ?CreatePrimaryDescription@CDDisplayManager@@QEAAJAEBUPixelFormatInfo@@AEBUD2D_SIZE_U@@IPEAPEAUIDisplayPrimaryDescription@Core@Display@Devices@Windows@@@Z
 *     ?CreateSwapChainBuffer@CDDisplayManager@@QEAAJPEAVCD3DDevice@@AEBUD2D_SIZE_U@@IW4DXGI_ALPHA_MODE@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@MAEBUDDisplayTargetResources@@PEAUIDisplayPrimaryDescription@Core@Display@Devices@Windows@@PEAPEAVCDDisplaySwapChainBuffer@@@Z
 *     ?GetSwapchainBufferUsage@CD3DDevice@@QEAAI_N0W4DXGI_FORMAT@@I@Z
 *     ?IsDriverWhitelisted@CComputeScribbleRenderer@@SA_NPEBVCD3DDevice@@@Z
 *     ?IsFrontBufferRenderingSupported@CD3DDevice@@QEBA_NW4DXGI_FORMAT@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TransitionAwayCurrentPrimaries@CDDisplaySwapChain@@IEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDDisplaySwapChain::EnsureDisplayBuffers(CDDisplaySwapChain *this)
{
  struct D2D_SIZE_U *v1; // r15
  unsigned __int32 v3; // esi
  __int64 v4; // rdx
  int SwapchainBufferUsage; // eax
  CDDisplayManager *v6; // rcx
  int v7; // r9d
  signed __int32 v8; // eax
  struct Windows::Devices::Display::Core::IDisplayPrimaryDescription *v9; // rbx
  unsigned int i; // r14d
  __int64 v11; // rdx
  signed __int32 SwapChainBuffer; // eax
  bool v13; // zf
  __int64 v14; // rdx
  CD3DDevice *v15; // rcx
  __int64 v16; // rcx
  __int64 *v17; // rcx
  __int64 v18; // rdx
  UINT32 width; // ebx
  int v20; // r14d
  __int64 v21; // rax
  signed __int32 v22; // eax
  __int64 *v23; // rdx
  __int64 v24; // r9
  __int64 (__fastcall *v25)(CDDisplaySwapChainBuffer *, __int64 *, _QWORD, __int64, _DWORD, __int64 *, __int64 *, _DWORD, int); // rax
  signed __int32 v26; // eax
  unsigned int v28; // [rsp+28h] [rbp-59h]
  int v29; // [rsp+30h] [rbp-51h]
  int v30; // [rsp+38h] [rbp-49h]
  int v31; // [rsp+40h] [rbp-41h]
  CDDisplaySwapChainBuffer *v32; // [rsp+68h] [rbp-19h] BYREF
  struct Windows::Devices::Display::Core::IDisplayPrimaryDescription *v33; // [rsp+70h] [rbp-11h] BYREF
  int v34; // [rsp+78h] [rbp-9h] BYREF
  void (__fastcall ***v35)(_QWORD, GUID *, CDDisplaySwapChainBuffer **); // [rsp+80h] [rbp-1h] BYREF
  __int64 v36; // [rsp+88h] [rbp+7h] BYREF
  UINT32 v37; // [rsp+90h] [rbp+Fh]
  int v38; // [rsp+94h] [rbp+13h]
  __int64 v39; // [rsp+98h] [rbp+17h] BYREF
  UINT32 v40; // [rsp+A0h] [rbp+1Fh]
  int v41; // [rsp+A4h] [rbp+23h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v1 = (struct D2D_SIZE_U *)((char *)this + 516);
  v3 = 0;
  if ( *((_DWORD *)this + 129) && *((_DWORD *)this + 130) && *((_DWORD *)this + 128) > 1u )
  {
    if ( !*((_BYTE *)this + 664) )
    {
      return v3;
    }
    CDDisplaySwapChain::TransitionAwayCurrentPrimaries(this);
    LOBYTE(v4) = *((_BYTE *)this + 666);
    SwapchainBufferUsage = CD3DDevice::GetSwapchainBufferUsage(
                             *((CD3DDevice **)this + 8),
                             v4,
                             0LL,
                             (enum DXGI_FORMAT)*((_DWORD *)this + 23),
                             0);
    v33 = 0LL;
    v7 = SwapchainBufferUsage | 0x1000000;
    if ( !*((_BYTE *)this + 124) )
    {
      v7 = SwapchainBufferUsage;
    }
    v8 = CDDisplayManager::CreatePrimaryDescription(v6, (CDDisplaySwapChain *)((char *)this + 92), v1, v7, &v33);
    v3 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803BCF18, 2u, v8, 0x30Du, 0LL);
      goto LABEL_32;
    }
    v9 = v33;
    for ( i = 0; i < *((_DWORD *)this + 128); ++i )
    {
      v11 = *((_QWORD *)this + 8);
      v31 = *((_DWORD *)this + 30);
      v30 = *((_DWORD *)this + 28);
      v29 = *((_DWORD *)this + 25);
      v28 = *((_DWORD *)this + 24);
      v32 = 0LL;
      SwapChainBuffer = CDDisplayManager::CreateSwapChainBuffer(
                          (__int64)this + 368,
                          v11,
                          (int *)v1,
                          i,
                          v28,
                          v29,
                          v30,
                          v31,
                          (__int64)this + 368,
                          (__int64)v9,
                          (__int64 *)&v32);
      v3 = SwapChainBuffer;
      if ( SwapChainBuffer < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803BCF18, 2u, SwapChainBuffer, 0x31Fu, 0LL);
        wil::com_ptr_t<CLegacySwapChainBuffer,wil::err_returncode_policy>::~com_ptr_t<CLegacySwapChainBuffer,wil::err_returncode_policy>((__int64 *)&v32);
        goto LABEL_32;
      }
      CDDisplaySwapChainBuffer::AddResourceNotify(
        v32,
        (struct IDeviceResourceNotify *)(((unsigned __int64)this + 280) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
      std::vector<wil::com_ptr_t<CDDisplaySwapChainBuffer,wil::err_returncode_policy>>::emplace_back<wil::com_ptr_t<CDDisplaySwapChainBuffer,wil::err_returncode_policy>>(
        (__int64 **)this + 58,
        (__int64 *)&v32);
      wil::com_ptr_t<CLegacySwapChainBuffer,wil::err_returncode_policy>::~com_ptr_t<CLegacySwapChainBuffer,wil::err_returncode_policy>((__int64 *)&v32);
    }
    v13 = *((_DWORD *)this + 68) == -1;
    *((_DWORD *)this + 131) = 0;
    if ( !v13 )
    {
      goto LABEL_17;
    }
    v14 = *((unsigned int *)this + 23);
    v15 = (CD3DDevice *)*((_QWORD *)this + 8);
    *((_DWORD *)this + 68) = 0;
    if ( !CD3DDevice::IsFrontBufferRenderingSupported(v15, v14) )
    {
      goto LABEL_17;
    }
    if ( CComputeScribbleRenderer::IsDriverWhitelisted(*((const struct CD3DDevice **)this + 8)) )
    {
      *((_DWORD *)this + 68) = 2;
    }
    else if ( *(int *)(v16 + 628) >= 2600 )
    {
      v17 = (__int64 *)*((_QWORD *)this + 48);
      v18 = *((_QWORD *)this + 53);
      width = v1->width;
      v20 = *((_DWORD *)this + 130);
      v32 = 0LL;
      v21 = *v17;
      v35 = 0LL;
      v22 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(v21 + 48))(v17, v18, &v35);
      v3 = v22;
      if ( v22 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803BCF18, 2u, v22, 0x349u, 0LL);
      }
      else
      {
        if ( v32 )
        {
          (*(void (__fastcall **)(CDDisplaySwapChainBuffer *))(*(_QWORD *)v32 + 16LL))(v32);
        }
        (**v35)(v35, &GUID_2e5eba29_7eb8_5e77_a328_83a2ab9877d7, &v32);
        v23 = &v39;
        LOBYTE(v23) = 1;
        v24 = *(_QWORD *)(**((_QWORD **)this + 58) + 200LL);
        v25 = *(__int64 (__fastcall **)(CDDisplaySwapChainBuffer *, __int64 *, _QWORD, __int64, _DWORD, __int64 *, __int64 *, _DWORD, int))(*(_QWORD *)v32 + 48LL);
        v36 = 0LL;
        v37 = width;
        v38 = v20;
        v39 = 0LL;
        v40 = width;
        v41 = v20;
        v26 = v25(v32, v23, 0LL, v24, 0, &v39, &v36, 0, 1);
        v3 = v26;
        if ( v26 >= 0 )
        {
          if ( (*(int (__fastcall **)(CDDisplaySwapChainBuffer *))(*(_QWORD *)v32 + 72LL))(v32) >= 0 )
          {
            v34 = 0;
            if ( (*(int (__fastcall **)(CDDisplaySwapChainBuffer *, _QWORD, int *))(*(_QWORD *)v32 + 88LL))(
                   v32,
                   0LL,
                   &v34) >= 0
              && v34 == 2 )
            {
              *((_DWORD *)this + 68) = 1;
            }
          }
          wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v32);
          wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v35);
          goto LABEL_17;
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803BCF18, 2u, v26, 0x354u, 0LL);
      }
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v32);
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v35);
      goto LABEL_32;
    }
LABEL_17:
    *((_BYTE *)this + 277) = 0;
    *((_WORD *)this + 332) = 256;
LABEL_32:
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v33);
    return v3;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    755LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\global\\ddisplayswapchain.cpp",
    (const char *)0x80070057LL);
  return 2147942487LL;
}
