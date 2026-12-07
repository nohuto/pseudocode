/*
 * XREFs of ?CreateDDisplaySwapchainForSource@CDDisplayManager@@QEAAJPEAVCD3DDevice@@AEBVRenderTargetInfo@@IAEBUPixelFormatInfo@@AEBUD2D_SIZE_U@@IPEAXPEAPEAVCDDisplaySwapChain@@@Z
 * Callers:
 *     ?TryEnsureSwapChain@CDDisplayRenderTarget@@IEAAJXZ
 * Callees:
 *     ??0CDDisplaySwapChain@@IEAA@AEAV?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@AEAUDDisplayTaskPoolResources@@AEAUDDisplayTargetResources@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@AEBVRefreshRateInfo@@IUD2D_SIZE_U@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCLegacyStereoSwapChain@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??1DDisplayTargetResources@@QEAA@XZ
 *     ??1DDisplayTaskPoolResources@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?CreateTaskPool@CDDisplayManager@@AEAAJPEAVCD3DDevice@@AEBUDDisplayTargetResources@@PEAUDDisplayTaskPoolResources@@@Z
 *     ?EnsureDDisplayManager@CDDisplayManager@@QEAAJXZ
 *     ?GetDevice@CDeviceManager@@QEAAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 *     ?GetDisplayDeviceAndTarget@CDDisplayManager@@AEAAJU_LUID@@PEAXIPEAUDDisplayTargetResources@@@Z
 *     ?GetRateInfoForTarget@CDDisplayManager@@QEAAJPEAUIDisplayTarget@Core@Display@Devices@Windows@@PEAVRefreshRateInfo@@@Z
 *     ?Initialize@CDDisplaySwapChain@@IEAAJXZ
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TranslateDXGIorD3DErrorInContext@CD3DDevice@@QEAAJJW4Enum@DXGIFunctionContext@@@Z
 */

__int64 __fastcall CDDisplayManager::CreateDDisplaySwapchainForSource(
        CDDisplayManager *this,
        struct CD3DDevice *a2,
        struct _LUID *a3,
        int a4,
        const struct PixelFormatInfo *a5,
        const struct D2D_SIZE_U *a6,
        unsigned int a7,
        void *a8,
        struct CDDisplaySwapChain **a9)
{
  CD3DDevice *v9; // rdi
  __int64 v10; // rbx
  int Device; // esi
  CDDisplayManager *v15; // rcx
  int DisplayDeviceAndTarget; // eax
  CDDisplayManager *v17; // rcx
  CDDisplayManager *v18; // rcx
  int RateInfoForTarget; // eax
  LPVOID v20; // rax
  __int64 v21; // rax
  CDDisplaySwapChain *v22; // r14
  unsigned int v23; // eax
  __int128 v25; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v26; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v28[3]; // [rsp+80h] [rbp-88h] BYREF
  int v29; // [rsp+98h] [rbp-70h]
  int v30; // [rsp+9Ch] [rbp-6Ch]
  __int64 v31; // [rsp+A0h] [rbp-68h]
  __int64 v32; // [rsp+A8h] [rbp-60h]
  int v33[4]; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v34; // [rsp+C8h] [rbp-40h]
  __int128 v35; // [rsp+D8h] [rbp-30h]
  struct Windows::Devices::Display::Core::IDisplayTarget *v36[2]; // [rsp+E8h] [rbp-20h]
  __int128 v37; // [rsp+F8h] [rbp-10h]
  __int64 v38; // [rsp+108h] [rbp+0h]
  int v39; // [rsp+110h] [rbp+8h]
  int v40; // [rsp+114h] [rbp+Ch]
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]
  CD3DDevice *v42; // [rsp+148h] [rbp+40h] BYREF

  v9 = 0LL;
  v29 = 1;
  v38 = 0LL;
  v28[1] = 0LL;
  v28[2] = 0LL;
  v30 = 0;
  v10 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v39 = -1;
  v40 = -1;
  v28[0] = 0x10000003CLL;
  v42 = 0LL;
  v25 = 0LL;
  v27 = 0LL;
  v26 = 0LL;
  *(_OWORD *)v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  *(_OWORD *)v36 = 0LL;
  v37 = 0LL;
  Device = CDDisplayManager::EnsureDDisplayManager(this);
  if ( Device < 0 )
  {
    v23 = 424;
    goto LABEL_18;
  }
  wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v42);
  Device = CDeviceManager::GetDevice((CDeviceManager *)&g_DeviceManager, *a3, &v42);
  if ( Device < 0 )
  {
    v9 = v42;
    v23 = 429;
    goto LABEL_18;
  }
  DisplayDeviceAndTarget = CDDisplayManager::GetDisplayDeviceAndTarget(
                             v15,
                             *a3,
                             a8,
                             a4,
                             (struct DDisplayTargetResources *)v33);
  v9 = v42;
  Device = DisplayDeviceAndTarget;
  if ( DisplayDeviceAndTarget < 0 )
  {
    v23 = 436;
    goto LABEL_18;
  }
  Device = CDDisplayManager::CreateTaskPool(v17, v42, (__int64 **)v33, (void **)&v25);
  if ( Device < 0 )
  {
    v23 = 442;
    goto LABEL_18;
  }
  RateInfoForTarget = CDDisplayManager::GetRateInfoForTarget(v18, v36[0], (struct RefreshRateInfo *)v28);
  Device = RateInfoForTarget;
  if ( RateInfoForTarget < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      447LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\global\\globalddisplaymanager.cpp",
      (const char *)(unsigned int)RateInfoForTarget);
    wil::com_ptr_t<CLegacyStereoSwapChain,wil::err_returncode_policy>::~com_ptr_t<CLegacyStereoSwapChain,wil::err_returncode_policy>(&v27);
    DDisplayTargetResources::~DDisplayTargetResources((DDisplayTargetResources *)v33);
    DDisplayTaskPoolResources::~DDisplayTaskPoolResources((DDisplayTaskPoolResources *)&v25);
    wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::~com_ptr_t<CD3DDevice,wil::err_returncode_policy>(&v42);
    return (unsigned int)Device;
  }
  v20 = operator new(0x2A0uLL);
  if ( v20 )
  {
    v21 = CDDisplaySwapChain::CDDisplaySwapChain(
            (__int64)v20,
            &v42,
            (__int64 *)&v25,
            (__int64 *)v33,
            a5,
            (const struct RenderTargetInfo *)a3,
            (struct RefreshRateInfo *)v28,
            a7,
            (__int64)*a6);
    v10 = v21;
    v22 = (CDDisplaySwapChain *)v21;
    if ( v21 )
    {
      CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v21 + 8));
    }
  }
  else
  {
    v22 = 0LL;
  }
  Device = CDDisplaySwapChain::Initialize(v22);
  if ( Device < 0 )
  {
    v23 = 460;
LABEL_18:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Device, v23, 0LL);
    Device = CD3DDevice::TranslateDXGIorD3DErrorInContext((__int64)a2, Device, 2);
    goto LABEL_19;
  }
  v10 = 0LL;
  *a9 = v22;
LABEL_19:
  if ( v10 )
  {
    CMILCOMBaseWeakRefSource<CMilObjectDeleter>::InternalRelease(v10);
  }
  DDisplayTargetResources::~DDisplayTargetResources((DDisplayTargetResources *)v33);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v26 + 1);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v26);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v25 + 1);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v25);
  if ( v9 )
  {
    CD3DDevice::Release(v9);
  }
  return (unsigned int)Device;
}
