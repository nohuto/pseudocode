/*
 * XREFs of ?EnsureDisplayBuffers@CDDisplaySwapChain@@QEAAJXZ
 * Callers:
 *     ?Initialize@CDDisplaySwapChain@@IEAAJXZ
 *     ?TryEnsureSwapChain@CDDisplayRenderTarget@@IEAAJXZ
 * Callees:
 *     ??$_Emplace_reallocate@V?$com_ptr_t@VCDDisplaySwapChainBuffer@@Uerr_returncode_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@VCDDisplaySwapChainBuffer@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCDDisplaySwapChainBuffer@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@VCDDisplaySwapChainBuffer@@Uerr_returncode_policy@wil@@@wil@@QEAV23@$$QEAV23@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AddResourceNotify@CDDisplaySwapChainBuffer@@QEAAXPEAVIDeviceResourceNotify@@@Z
 *     ?CreatePrimaryDescription@CDDisplayManager@@QEAAJAEBUPixelFormatInfo@@AEBUD2D_SIZE_U@@IPEAPEAUIDisplayPrimaryDescription@Core@Display@Devices@Windows@@@Z
 *     ?CreateSwapChainBuffer@CDDisplayManager@@QEAAJPEAVCD3DDevice@@AEBUD2D_SIZE_U@@IW4DXGI_ALPHA_MODE@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@MAEBUDDisplayTargetResources@@PEAUIDisplayPrimaryDescription@Core@Display@Devices@Windows@@PEAPEAVCDDisplaySwapChainBuffer@@@Z
 *     ?GetSwapchainBufferUsage@CD3DDevice@@QEAAI_N0W4DXGI_FORMAT@@I@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@VISwapChainBuffer@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?IsDriverWhitelisted@CComputeScribbleRenderer@@SA_NPEBVCD3DDevice@@@Z
 *     ?IsFrontBufferRenderingSupported@CD3DDevice@@QEBA_NW4DXGI_FORMAT@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?TransitionAwayCurrentPrimaries@CDDisplaySwapChain@@IEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDDisplaySwapChain::EnsureDisplayBuffers(CDDisplaySwapChain *this)
{
  unsigned __int32 v2; // r14d
  __int64 v4; // rdx
  int SwapchainBufferUsage; // eax
  CDDisplayManager *v6; // rcx
  int v7; // r9d
  signed __int32 v8; // eax
  __int64 v9; // rax
  struct Windows::Devices::Display::Core::IDisplayPrimaryDescription *v10; // rbx
  unsigned int i; // r15d
  __int64 v12; // rdx
  signed __int32 v13; // eax
  CDDisplaySwapChainBuffer *v14; // rdi
  __int64 *v15; // rdx
  bool v16; // zf
  __int64 v17; // rdx
  CD3DDevice *v18; // rcx
  __int64 v19; // rcx
  __int64 *v20; // rcx
  __int64 v21; // rdx
  int v22; // ebx
  __int64 v23; // rax
  int v24; // edi
  signed __int32 v25; // eax
  __int64 v26; // rax
  __int64 (__fastcall *v27)(CDDisplaySwapChainBuffer *, __int64, _QWORD, _QWORD, _DWORD, __int64 *, __int64 *, _DWORD, int); // r10
  __int64 *v28; // rax
  __int64 v29; // rdx
  signed __int32 v30; // eax
  unsigned int v31; // [rsp+28h] [rbp-59h]
  int v32; // [rsp+30h] [rbp-51h]
  int v33; // [rsp+38h] [rbp-49h]
  int v34; // [rsp+40h] [rbp-41h]
  CDDisplaySwapChainBuffer *v35; // [rsp+68h] [rbp-19h] BYREF
  struct Windows::Devices::Display::Core::IDisplayPrimaryDescription *v36; // [rsp+70h] [rbp-11h] BYREF
  int v37; // [rsp+78h] [rbp-9h] BYREF
  void (__fastcall ***v38)(_QWORD, GUID *, CDDisplaySwapChainBuffer **); // [rsp+80h] [rbp-1h] BYREF
  __int64 v39; // [rsp+88h] [rbp+7h] BYREF
  int v40; // [rsp+90h] [rbp+Fh]
  int v41; // [rsp+94h] [rbp+13h]
  __int64 v42; // [rsp+98h] [rbp+17h] BYREF
  int v43; // [rsp+A0h] [rbp+1Fh]
  int v44; // [rsp+A4h] [rbp+23h]

  v2 = 0;
  if ( !*((_BYTE *)this + 664) )
  {
    return v2;
  }
  CDDisplaySwapChain::TransitionAwayCurrentPrimaries(this);
  LOBYTE(v4) = *((_BYTE *)this + 666);
  SwapchainBufferUsage = CD3DDevice::GetSwapchainBufferUsage(
                           *((CD3DDevice **)this + 8),
                           v4,
                           0LL,
                           (enum DXGI_FORMAT)*((_DWORD *)this + 23),
                           0);
  v36 = 0LL;
  v7 = SwapchainBufferUsage | 0x1000000;
  if ( !*((_BYTE *)this + 124) )
  {
    v7 = SwapchainBufferUsage;
  }
  v8 = CDDisplayManager::CreatePrimaryDescription(
         v6,
         (CDDisplaySwapChain *)((char *)this + 92),
         (const struct D2D_SIZE_U *)((char *)this + 516),
         v7,
         &v36);
  v2 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180342840, 2u, v8, 0x308u, 0LL);
    if ( v36 )
    {
      v9 = *(_QWORD *)v36;
LABEL_8:
      (*(void (**)(void))(v9 + 16))();
    }
    return v2;
  }
  v10 = v36;
  for ( i = 0; ; ++i )
  {
    if ( i >= *((_DWORD *)this + 128) )
    {
      v16 = *((_DWORD *)this + 68) == -1;
      *((_DWORD *)this + 131) = 0;
      if ( v16 )
      {
        v17 = *((unsigned int *)this + 23);
        v18 = (CD3DDevice *)*((_QWORD *)this + 8);
        *((_DWORD *)this + 68) = 0;
        if ( CD3DDevice::IsFrontBufferRenderingSupported(v18, v17) )
        {
          if ( CComputeScribbleRenderer::IsDriverWhitelisted(*((const struct CD3DDevice **)this + 8)) )
          {
            *((_DWORD *)this + 68) = 2;
          }
          else if ( *(int *)(v19 + 620) >= 2600 )
          {
            v20 = (__int64 *)*((_QWORD *)this + 48);
            v21 = *((_QWORD *)this + 53);
            v22 = *((_DWORD *)this + 129);
            v35 = 0LL;
            v23 = *v20;
            v24 = *((_DWORD *)this + 130);
            v38 = 0LL;
            v25 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(v23 + 48))(v20, v21, &v38);
            v2 = v25;
            if ( v25 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180342840, 2u, v25, 0x344u, 0LL);
            }
            else
            {
              if ( v35 )
              {
                (*(void (__fastcall **)(CDDisplaySwapChainBuffer *))(*(_QWORD *)v35 + 16LL))(v35);
              }
              (**v38)(v38, &GUID_2e5eba29_7eb8_5e77_a328_83a2ab9877d7, &v35);
              v41 = v24;
              v44 = v24;
              v26 = *(_QWORD *)v35;
              v39 = 0LL;
              v40 = v22;
              v27 = *(__int64 (__fastcall **)(CDDisplaySwapChainBuffer *, __int64, _QWORD, _QWORD, _DWORD, __int64 *, __int64 *, _DWORD, int))(v26 + 48);
              v28 = (__int64 *)*((_QWORD *)this + 58);
              v42 = 0LL;
              v43 = v22;
              v29 = *v28;
              LOBYTE(v29) = 1;
              v30 = v27(v35, v29, 0LL, *(_QWORD *)(*v28 + 200), 0, &v42, &v39, 0, 1);
              v2 = v30;
              if ( v30 >= 0 )
              {
                if ( (*(int (__fastcall **)(CDDisplaySwapChainBuffer *))(*(_QWORD *)v35 + 72LL))(v35) >= 0 )
                {
                  v37 = 0;
                  if ( (*(int (__fastcall **)(CDDisplaySwapChainBuffer *, _QWORD, int *))(*(_QWORD *)v35 + 88LL))(
                         v35,
                         0LL,
                         &v37) >= 0
                    && v37 == 2 )
                  {
                    *((_DWORD *)this + 68) = 1;
                  }
                }
                wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v35);
                wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v38);
                goto LABEL_35;
              }
              MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180342840, 2u, v30, 0x34Fu, 0LL);
            }
            wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v35);
            wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v38);
            goto LABEL_36;
          }
        }
      }
LABEL_35:
      *((_BYTE *)this + 277) = 0;
      *((_WORD *)this + 332) = 256;
LABEL_36:
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v36);
      return v2;
    }
    v12 = *((_QWORD *)this + 8);
    v34 = *((_DWORD *)this + 30);
    v33 = *((_DWORD *)this + 28);
    v32 = *((_DWORD *)this + 25);
    v31 = *((_DWORD *)this + 24);
    v35 = 0LL;
    v13 = CDDisplayManager::CreateSwapChainBuffer(
            (__int64)this + 368,
            v12,
            (_DWORD *)this + 129,
            i,
            v31,
            v32,
            v33,
            v34,
            (__int64)this + 368,
            (__int64)v10,
            &v35);
    v2 = v13;
    if ( v13 < 0 )
    {
      break;
    }
    v14 = v35;
    CDDisplaySwapChainBuffer::AddResourceNotify(
      v35,
      (struct IDeviceResourceNotify *)(((unsigned __int64)this + 280) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
    v15 = (__int64 *)*((_QWORD *)this + 59);
    if ( v15 == *((__int64 **)this + 60) )
    {
      std::vector<wil::com_ptr_t<CDDisplaySwapChainBuffer,wil::err_returncode_policy>>::_Emplace_reallocate<wil::com_ptr_t<CDDisplaySwapChainBuffer,wil::err_returncode_policy>>(
        (__int64 **)this + 58,
        v15,
        (__int64 *)&v35);
      if ( v35 )
      {
        CMILRefCountBaseT<ISwapChainBuffer,CMilObjectDeleter>::InternalRelease((__int64)v35);
      }
    }
    else
    {
      *v15 = (__int64)v14;
      *((_QWORD *)this + 59) += 8LL;
    }
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180342840, 2u, v13, 0x31Au, 0LL);
  if ( v35 )
  {
    CMILRefCountBaseT<ISwapChainBuffer,CMilObjectDeleter>::InternalRelease((__int64)v35);
  }
  if ( v10 )
  {
    v9 = *(_QWORD *)v10;
    goto LABEL_8;
  }
  return v2;
}
