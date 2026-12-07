/*
 * XREFs of ?TryEnsureSwapChain@CDDisplayRenderTarget@@IEAAJXZ
 * Callers:
 *     ?CheckOcclusionState@CDDisplayRenderTarget@@UEAAJ_N@Z
 * Callees:
 *     ??$?8V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@YA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@0@$$T@Z
 *     ??1?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CFailFastError@@QEAA@XZ
 *     ?CreateDDisplaySwapchainForSource@CDDisplayManager@@QEAAJPEAVCD3DDevice@@AEBVRenderTargetInfo@@IAEBUPixelFormatInfo@@PEAXPEAPEAVCDDisplaySwapChain@@@Z
 *     ?EnsureDisplayBuffers@CDDisplaySwapChain@@QEAAJXZ
 *     ?EnsureDXGIOutput@CDDisplayRenderTarget@@IEAAJXZ
 *     ?GetDevice@CDeviceManager@@QEAAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 *     ?GetSwapChainCreationError@CD3DDevice@@SAJI_N@Z
 *     ?HandleDDAArrivalOrDeparture@CDDisplayRenderTarget@@UEAAJXZ
 *     ?HardwareProtectionRequired@CDeviceManager@@QEBA_NU_LUID@@@Z
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnSwapChainCreated@COverlayContext@@QEAAXXZ
 *     ?ReleaseSwapChain@CDDisplayRenderTarget@@UEAAXXZ
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Reset@CTargetStats@@QEAAXIPEAVIOverlaySwapChain@@@Z
 *     ?ResizeSwapChainBuffers@CDDisplayRenderTarget@@UEAAJXZ
 *     ?ScheduleCompositionPass@@YAXIW4CompositionReason@@@Z
 *     ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 *     ?UpdateMPOCaps@CDDisplayRenderTarget@@UEAAJXZ
 */

__int64 __fastcall CDDisplayRenderTarget::TryEnsureSwapChain(CDDisplayRenderTarget *this)
{
  struct CDDisplaySwapChain **v1; // rsi
  __int64 v2; // rax
  struct _LUID *v4; // r14
  CDDisplayRenderTarget *v5; // r15
  int Device; // eax
  struct CD3DDevice *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // eax
  int v12; // ecx
  int SwapChainCreationError; // eax
  struct CDDisplaySwapChain *v14; // rcx
  int DDisplaySwapchainForSource; // eax
  int updated; // eax
  int v17; // eax
  CComposition *v18; // rdx
  int v19; // eax
  char v20; // al
  struct CDDisplaySwapChain *v21; // rcx
  int v23; // [rsp+40h] [rbp-10h] BYREF
  int *v24; // [rsp+48h] [rbp-8h]
  int v25; // [rsp+90h] [rbp+40h] BYREF
  struct CD3DDevice *v26; // [rsp+98h] [rbp+48h] BYREF

  v1 = (struct CDDisplaySwapChain **)((char *)this + 216);
  v2 = *((_QWORD *)this + 27);
  v25 = 0;
  if ( !v2 || *(_DWORD *)(*(_QWORD *)(v2 + 64) + 1124LL) )
  {
    v5 = (CDDisplayRenderTarget *)((char *)this + 160);
    CDDisplayRenderTarget::ReleaseSwapChain((CDDisplayRenderTarget *)((char *)this + 160));
    v26 = 0LL;
    wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset((__int64 *)&v26);
    v4 = (struct _LUID *)((char *)this + 32328);
    Device = CDeviceManager::GetDevice(
               (CDeviceManager *)&g_DeviceManager,
               *(struct _LUID *)((char *)this + 32328),
               &v26);
    v25 = Device;
    if ( Device < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Device, 0x152u, 0LL);
      goto LABEL_33;
    }
    v7 = v26;
    if ( *((_BYTE *)v26 + 1773) )
    {
      ScheduleCompositionPass(0, 0x2000u);
    }
    else if ( *((_DWORD *)this + 46)
           && *((_DWORD *)this + 47)
           && !wil::operator==<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((_QWORD *)this + 24) )
    {
      v11 = CDDisplayRenderTarget::EnsureDXGIOutput(this, v8, v9, v10);
      v25 = v11;
      if ( v11 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x169u, 0LL);
      }
      else
      {
        v12 = *((_DWORD *)v7 + 226);
        v24 = &v25;
        v23 = g_hrNoHardwareDeviceOverride;
        SwapChainCreationError = CD3DDevice::GetSwapChainCreationError(v12, 0);
        v14 = *v1;
        g_hrNoHardwareDeviceOverride = SwapChainCreationError;
        *v1 = 0LL;
        if ( v14 )
        {
          CMILCOMBaseWeakRefSource<CMilObjectDeleter>::InternalRelease((__int64)v14);
        }
        DDisplaySwapchainForSource = CDDisplayManager::CreateDDisplaySwapchainForSource(
                                       (CDDisplayRenderTarget *)((char *)this + 128),
                                       v7,
                                       (struct _LUID *)this + 4041,
                                       *((_DWORD *)this + 8088),
                                       (CDDisplayRenderTarget *)((char *)this + 128),
                                       *((void **)this + 24),
                                       v1);
        v25 = DDisplaySwapchainForSource;
        if ( DDisplaySwapchainForSource < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DDisplaySwapchainForSource, 0x174u, 0LL);
        }
        else
        {
          COverlayContext::OnSwapChainCreated((CDDisplayRenderTarget *)((char *)this + 232));
          updated = CDDisplayRenderTarget::UpdateMPOCaps(v5);
          v25 = updated;
          if ( updated < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, updated, 0x179u, 0LL);
          }
          else
          {
            v17 = CDDisplayRenderTarget::ResizeSwapChainBuffers(v5);
            v25 = v17;
            if ( v17 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x17Bu, 0LL);
            }
            else
            {
              CTargetStats::Reset(
                (CDDisplayRenderTarget *)((char *)this + 32368),
                *((_DWORD *)this + 8089),
                (struct IOverlaySwapChain *)(((unsigned __int64)*v1 + 24) & -(__int64)(*v1 != 0LL)));
              v18 = g_pComposition;
              *(_BYTE *)(*((_QWORD *)g_pComposition + 82) + 750LL) = 1;
              *(_BYTE *)(*((_QWORD *)v18 + 82) + 749LL) = 1;
              v19 = CDDisplayRenderTarget::HandleDDAArrivalOrDeparture(v5);
              v25 = v19;
              if ( v19 >= 0 )
              {
                *((_BYTE *)this + 32744) = 1;
                CFailFastError::~CFailFastError((CFailFastError *)&v23);
                wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::~com_ptr_t<CD3DDevice,wil::err_returncode_policy>(&v26);
                v1 = (struct CDDisplaySwapChain **)((char *)this + 216);
                goto LABEL_19;
              }
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0x185u, 0LL);
            }
          }
        }
        CFailFastError::~CFailFastError((CFailFastError *)&v23);
      }
LABEL_33:
      wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::~com_ptr_t<CD3DDevice,wil::err_returncode_policy>(&v26);
      goto LABEL_34;
    }
    v25 = 142213121;
    goto LABEL_33;
  }
  v4 = (struct _LUID *)((char *)this + 32328);
LABEL_19:
  v20 = CDeviceManager::HardwareProtectionRequired(this, *v4);
  v21 = *v1;
  if ( v20 != *((_BYTE *)*v1 + 124) )
  {
    *((_BYTE *)v21 + 124) = v20;
    *((_BYTE *)v21 + 664) = 1;
    v21 = *v1;
    *((_BYTE *)this + 32348) = v20;
  }
  v25 = CDDisplaySwapChain::EnsureDisplayBuffers(v21);
  if ( v25 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v25, 0x19Eu, 0LL);
  }
  else if ( *((_BYTE *)*v1 + 665) )
  {
    CTargetDirtyBase<8>::SetFullDirty((__int64)this + 30456);
    if ( *((_BYTE *)this + 30438) )
    {
      *((_BYTE *)this + 30439) = 1;
    }
  }
LABEL_34:
  if ( v25 < 0 )
  {
    CDDisplayRenderTarget::ReleaseSwapChain((CDDisplayRenderTarget *)((char *)this + 160));
  }
  return (unsigned int)v25;
}
