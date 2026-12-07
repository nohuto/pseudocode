/*
 * XREFs of ?TryEnsureSwapChain@CDDisplayRenderTarget@@IEAAJXZ
 * Callers:
 *     ?CheckOcclusionState@CDDisplayRenderTarget@@UEAAJ_N@Z
 * Callees:
 *     ??1?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CFailFastError@@QEAA@XZ
 *     ?CreateDDisplaySwapchainForSource@CDDisplayManager@@QEAAJPEAVCD3DDevice@@AEBVRenderTargetInfo@@IAEBUPixelFormatInfo@@AEBUD2D_SIZE_U@@IPEAXPEAPEAVCDDisplaySwapChain@@@Z
 *     ?EnsureDisplayBuffers@CDDisplaySwapChain@@QEAAJXZ
 *     ?EnsureDXGIOutput@CDDisplayRenderTarget@@IEAAJXZ
 *     ?GetDevice@CDeviceManager@@QEAAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 *     ?GetSwapChainCreationError@CD3DDevice@@SAJI_N@Z
 *     ?HandleDDAArrivalOrDeparture@CDDisplayRenderTarget@@UEAAJXZ
 *     ?HardwareProtectionRequired@CDeviceManager@@QEBA_NU_LUID@@@Z
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?IsFailFastTriggered@@YA_NXZ
 *     ?MilFailFastForHR@@YAXJPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnSwapChainCreated@COverlayContext@@QEAAXXZ
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     ?ReleaseSwapChain@CDDisplayRenderTarget@@UEAAXXZ
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Reset@CTargetStats@@QEAAXIPEAVIOverlaySwapChain@@@Z
 *     ?ScheduleCompositionPass@@YAXIW4CompositionReason@@@Z
 *     ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 *     ?UpdateMPOCaps@CDDisplayRenderTarget@@UEAAJXZ
 */

__int64 __fastcall CDDisplayRenderTarget::TryEnsureSwapChain(CDDisplayRenderTarget *this)
{
  struct CDDisplaySwapChain **v1; // r14
  __int64 v2; // rax
  CDirectFlipInfo **v4; // rdi
  struct _LUID *v5; // r15
  char *v6; // rbx
  char v7; // al
  CDDisplaySwapChain *v8; // rcx
  signed __int32 v9; // eax
  int v11; // r13d
  int v12; // ecx
  int SwapChainCreationError; // eax
  __int64 v14; // rcx
  signed __int32 DDisplaySwapchainForSource; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  signed __int32 Device; // eax
  struct CD3DDevice *v19; // rbx
  signed __int32 v20; // eax
  signed __int32 updated; // eax
  struct CComposition *v22; // rcx
  signed __int32 v23; // eax
  int v24; // [rsp+50h] [rbp-10h] BYREF
  int *v25; // [rsp+58h] [rbp-8h]
  void *retaddr; // [rsp+98h] [rbp+38h]
  int v27; // [rsp+A0h] [rbp+40h] BYREF
  CD3DDevice *v28; // [rsp+A8h] [rbp+48h] BYREF

  v1 = (struct CDDisplaySwapChain **)((char *)this + 208);
  v2 = *((_QWORD *)this + 26);
  v27 = 0;
  if ( v2 && !*(_DWORD *)(*(_QWORD *)(v2 + 64) + 1112LL) )
  {
    v5 = (struct _LUID *)((char *)this + 33112);
    v6 = (char *)this + 30824;
    v4 = (CDirectFlipInfo **)((char *)this + 160);
LABEL_6:
    v7 = CDeviceManager::HardwareProtectionRequired(this, *v5);
    v8 = *v1;
    if ( v7 != *((_BYTE *)*v1 + 124) )
    {
      *((_BYTE *)v8 + 124) = v7;
      *((_BYTE *)v8 + 664) = 1;
      v8 = *v1;
      *((_BYTE *)this + 33132) = v7;
    }
    v9 = CDDisplaySwapChain::EnsureDisplayBuffers(v8);
    v27 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x175u, 0LL);
    }
    else if ( *((_BYTE *)*v1 + 665) )
    {
      CTargetDirtyBase<8>::SetFullDirty((__int64)v6);
      if ( *((_BYTE *)this + 30786) )
      {
        *((_BYTE *)this + 30787) = 1;
      }
    }
    goto LABEL_10;
  }
  v4 = (CDirectFlipInfo **)((char *)this + 160);
  CDDisplayRenderTarget::ReleaseSwapChain((CDDisplayRenderTarget *)((char *)this + 160));
  v28 = 0LL;
  if ( !*((_DWORD *)this + 30)
    || !*((_DWORD *)this + 31)
    || ((*((_QWORD *)this + 23) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    return 142213121;
  }
  wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v28);
  v5 = (struct _LUID *)((char *)this + 33112);
  Device = CDeviceManager::GetDevice((CDeviceManager *)&g_DeviceManager, *(struct _LUID *)((char *)this + 33112), &v28);
  v27 = Device;
  if ( Device < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Device, 0x138u, 0LL);
    goto LABEL_15;
  }
  v19 = v28;
  if ( !*((_BYTE *)v28 + 1756) )
  {
    v11 = g_hrNoHardwareDeviceOverride;
    v12 = *((_DWORD *)v28 + 224);
    v25 = &v27;
    v24 = g_hrNoHardwareDeviceOverride;
    SwapChainCreationError = CD3DDevice::GetSwapChainCreationError(v12, 0);
    v14 = (__int64)*v1;
    *v1 = 0LL;
    g_hrNoHardwareDeviceOverride = SwapChainCreationError;
    if ( v14 )
    {
      CMILCOMBaseWeakRefSource<CMilObjectDeleter>::InternalRelease(v14);
    }
    DDisplaySwapchainForSource = CDDisplayManager::CreateDDisplaySwapchainForSource(
                                   (CDDisplayRenderTarget *)((char *)this + 128),
                                   v19,
                                   (struct _LUID *)this + 4139,
                                   *((_DWORD *)this + 8284),
                                   (CDDisplayRenderTarget *)((char *)this + 128),
                                   (const struct D2D_SIZE_U *)this + 15,
                                   *((_DWORD *)this + 8286),
                                   *((void **)this + 23),
                                   v1);
    v27 = DDisplaySwapchainForSource;
    if ( DDisplaySwapchainForSource < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DDisplaySwapchainForSource, 0x14Du, 0LL);
      if ( v27 < 0 && IsFailFastTriggered() )
      {
        MilFailFastForHR(g_hrNoHardwareDeviceOverride, retaddr);
        __debugbreak();
      }
      g_hrNoHardwareDeviceOverride = v11;
      CD3DDevice::Release(v19);
      goto LABEL_10;
    }
    v20 = CDDisplayRenderTarget::EnsureDXGIOutput(this, v16, v17);
    v27 = v20;
    if ( v20 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v20, 0x14Fu, 0LL);
    }
    else
    {
      CTargetStats::Reset(
        (CDDisplayRenderTarget *)((char *)this + 33152),
        *((_DWORD *)this + 8285),
        (struct IOverlaySwapChain *)(((unsigned __int64)*v1 + 24) & -(__int64)(*v1 != 0LL)));
      COverlayContext::OnSwapChainCreated((CDDisplayRenderTarget *)((char *)this + 224));
      updated = CDDisplayRenderTarget::UpdateMPOCaps(v4);
      v27 = updated;
      if ( updated < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, updated, 0x155u, 0LL);
      }
      else
      {
        v22 = g_pComposition;
        *(_BYTE *)(*((_QWORD *)g_pComposition + 82) + 750LL) = 1;
        *(_BYTE *)(*((_QWORD *)v22 + 82) + 749LL) = 1;
        v23 = CDDisplayRenderTarget::HandleDDAArrivalOrDeparture((CDDisplayRenderTarget *)v4);
        v27 = v23;
        if ( v23 >= 0 )
        {
          v6 = (char *)this + 30824;
          *((_BYTE *)this + 33528) = 1;
          CTargetDirtyBase<8>::SetFullDirty((__int64)this + 30824);
          CFailFastError::~CFailFastError((CFailFastError *)&v24);
          wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::~com_ptr_t<CD3DDevice,wil::err_returncode_policy>(&v28);
          goto LABEL_6;
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v23, 0x15Bu, 0LL);
      }
    }
    CFailFastError::~CFailFastError((CFailFastError *)&v24);
LABEL_15:
    wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::~com_ptr_t<CD3DDevice,wil::err_returncode_policy>(&v28);
    goto LABEL_10;
  }
  ScheduleCompositionPass(0, 0x2000u);
  v27 = 142213121;
  CD3DDevice::Release(v19);
LABEL_10:
  if ( v27 < 0 )
  {
    CDDisplayRenderTarget::ReleaseSwapChain((CDDisplayRenderTarget *)v4);
  }
  return (unsigned int)v27;
}
