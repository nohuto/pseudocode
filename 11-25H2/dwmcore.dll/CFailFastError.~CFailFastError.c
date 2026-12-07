/*
 * XREFs of ??1CFailFastError@@QEAA@XZ
 * Callers:
 *     ?CreateD3D11Device@CD3DDevice@@KAJPEAUIDXGIAdapter@@PEA_NPEAW4D3D_FEATURE_LEVEL@@PEAW4_QAI_DRIVERVERSION@@PEAT_LARGE_INTEGER@@PEAPEAUID3D11Device1@@@Z
 *     ?CreateLegacySwapChain@CD3DDevice@@QEAAJPEAUIDXGIOutput@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@I_NPEAPEAVCLegacySwapChain@@@Z
 *     ?TryEnsureSwapChain@CDDisplayRenderTarget@@IEAAJXZ
 * Callees:
 *     ?IsFailFastTriggered@@YA_NXZ
 *     ?MilFailFastForHR@@YAXJPEBX@Z
 */

void __fastcall CFailFastError::~CFailFastError(CFailFastError *this)
{
  int *v1; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (int *)*((_QWORD *)this + 1);
  if ( v1 && *v1 < 0 && IsFailFastTriggered() )
  {
    MilFailFastForHR(g_hrNoHardwareDeviceOverride, retaddr);
    JUMPOUT(0x180211133LL);
  }
  g_hrNoHardwareDeviceOverride = *(_DWORD *)this;
}
