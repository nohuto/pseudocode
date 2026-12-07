/*
 * XREFs of ?CreateDDisplaySwapchainForSource@CDDisplayManager@@QEAAJPEAVCD3DDevice@@AEBVRenderTargetInfo@@IAEBUPixelFormatInfo@@PEAXPEAPEAVCDDisplaySwapChain@@@Z
 * Callers:
 *     ?TryEnsureSwapChain@CDDisplayRenderTarget@@IEAAJXZ
 * Callees:
 *     ??0CDDisplaySwapChain@@IEAA@AEAV?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@AEAUDDisplayTaskPoolResources@@AEAUDDisplayTargetResources@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@AEBVRefreshRateInfo@@@Z
 *     ??0DDisplayTargetResources@@QEAA@XZ
 *     ??1?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCLegacyStereoSwapChain@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1DDisplayTargetResources@@QEAA@XZ
 *     ??1DDisplayTaskPoolResources@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?CreateTaskPool@CDDisplayManager@@AEAAJPEAVCD3DDevice@@AEBUDDisplayTargetResources@@PEAUDDisplayTaskPoolResources@@@Z
 *     ?EnsureDDisplayManager@CDDisplayManager@@QEAAJXZ
 *     ?GetDevice@CDeviceManager@@QEAAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 *     ?GetDisplayDeviceAndTarget@CDDisplayManager@@AEAAJU_LUID@@PEAXIPEAUDDisplayTargetResources@@@Z
 *     ?GetRateInfoForTarget@CDDisplayManager@@QEAAJPEAUIDisplayTarget@Core@Display@Devices@Windows@@PEAVRefreshRateInfo@@@Z
 *     ?InitializeVBlankWaitEventHandle@CDDisplaySwapChain@@IEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TranslateDXGIorD3DErrorInContext@CD3DDevice@@QEAAJJW4Enum@DXGIFunctionContext@@@Z
 *     ?UpdateRefreshRate@CDDisplaySwapChain@@UEAAJXZ
 */

__int64 __fastcall CDDisplayManager::CreateDDisplaySwapchainForSource(
        CDDisplayManager *this,
        struct CD3DDevice *a2,
        struct _LUID *a3,
        int a4,
        const struct PixelFormatInfo *a5,
        void *a6,
        struct CDDisplaySwapChain **a7)
{
  unsigned int v7; // ebx
  int Device; // edi
  CDDisplayManager *v12; // rcx
  CDDisplayManager *v13; // rcx
  CDDisplayManager *v14; // rcx
  int RateInfoForTarget; // eax
  unsigned int v16; // edi
  LPVOID v17; // rax
  __int64 v18; // rax
  __int64 v19; // rsi
  int updated; // eax
  unsigned int v21; // eax
  __int64 v23; // [rsp+48h] [rbp-91h] BYREF
  _QWORD v24[6]; // [rsp+50h] [rbp-89h] BYREF
  _OWORD v25[2]; // [rsp+80h] [rbp-59h] BYREF
  int v26[12]; // [rsp+A8h] [rbp-31h] BYREF
  struct Windows::Devices::Display::Core::IDisplayTarget *v27; // [rsp+D8h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+47h]
  struct CD3DDevice *v29; // [rsp+128h] [rbp+4Fh] BYREF

  v7 = 0;
  v29 = 0LL;
  memset(v25, 0, sizeof(v25));
  DDisplayTargetResources::DDisplayTargetResources((DDisplayTargetResources *)v26);
  v24[0] = 0x10000003CLL;
  v24[1] = 0LL;
  v24[2] = 0LL;
  v24[3] = 1LL;
  v24[4] = 0LL;
  v24[5] = 0LL;
  v23 = 0LL;
  Device = CDDisplayManager::EnsureDDisplayManager((CDDisplayManager *)0x10000003CLL);
  if ( Device < 0 )
  {
    v21 = 427;
    goto LABEL_18;
  }
  wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset((__int64 *)&v29);
  Device = CDeviceManager::GetDevice((CDeviceManager *)&g_DeviceManager, *a3, &v29);
  if ( Device < 0 )
  {
    v21 = 432;
    goto LABEL_18;
  }
  Device = CDDisplayManager::GetDisplayDeviceAndTarget(v12, *a3, a6, a4, (struct DDisplayTargetResources *)v26);
  if ( Device < 0 )
  {
    v21 = 439;
    goto LABEL_18;
  }
  Device = CDDisplayManager::CreateTaskPool(v13, v29, (__int64 **)v26, (void **)v25);
  if ( Device < 0 )
  {
    v21 = 445;
    goto LABEL_18;
  }
  RateInfoForTarget = CDDisplayManager::GetRateInfoForTarget(v14, v27, (struct RefreshRateInfo *)v24);
  v16 = RateInfoForTarget;
  if ( RateInfoForTarget >= 0 )
  {
    v17 = operator new(0x2A0uLL);
    if ( v17 )
    {
      v18 = CDDisplaySwapChain::CDDisplaySwapChain(
              (__int64)v17,
              &v29,
              (__int64 *)v25,
              (__int64)v26,
              a5,
              (const struct RenderTargetInfo *)a3,
              (struct RefreshRateInfo *)v24);
      v23 = v18;
      v19 = v18;
      if ( v18 )
      {
        CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v18 + 8));
      }
    }
    else
    {
      v19 = 0LL;
    }
    updated = CDDisplaySwapChain::UpdateRefreshRate((CDDisplaySwapChain *)(v19 + 24));
    Device = updated;
    if ( updated >= 0 )
    {
      CDDisplaySwapChain::InitializeVBlankWaitEventHandle((CDDisplaySwapChain *)v19);
      v23 = 0LL;
      *a7 = (struct CDDisplaySwapChain *)v19;
LABEL_19:
      v16 = v7;
      goto LABEL_20;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      45LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\global\\ddisplayswapchain.cpp",
      (const char *)(unsigned int)updated);
    v21 = 461;
LABEL_18:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Device, v21, 0LL);
    v7 = CD3DDevice::TranslateDXGIorD3DErrorInContext((__int64)a2, Device, 2);
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    450LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\global\\globalddisplaymanager.cpp",
    (const char *)(unsigned int)RateInfoForTarget);
LABEL_20:
  wil::com_ptr_t<CLegacyStereoSwapChain,wil::err_returncode_policy>::~com_ptr_t<CLegacyStereoSwapChain,wil::err_returncode_policy>(&v23);
  DDisplayTargetResources::~DDisplayTargetResources((DDisplayTargetResources *)v26);
  DDisplayTaskPoolResources::~DDisplayTaskPoolResources((DDisplayTaskPoolResources *)v25);
  wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::~com_ptr_t<CD3DDevice,wil::err_returncode_policy>(&v29);
  return v16;
}
