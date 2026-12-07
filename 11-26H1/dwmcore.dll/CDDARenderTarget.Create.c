/*
 * XREFs of ?Create@CDDARenderTarget@@SAJPEAUIDXGIOutputDWM@@PEAVCDesktopTree@@AEBVRenderTargetInfo@@AEBVCMonitorTransform@@PEAPEAV1@@Z
 * Callers:
 *     ?HandleDDAArrivalOrDeparture@CDDisplayRenderTarget@@UEAAJXZ
 *     ?HandleDDAArrivalOrDeparture@CLegacyRenderTarget@@UEAAJXZ
 *     ?HandleDDAArrivalOrDeparture@CRemoteRenderTarget@@UEAAJXZ
 * Callees:
 *     ??0CDDARenderTarget@@IEAA@PEAUIDXGIOutputDWM@@AEBVRenderTargetInfo@@@Z
 *     ??1?$com_ptr_t@VCDDARenderTarget@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VCDesktopTree@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCDesktopTree@@@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?AddToRenderTargetManager@CRenderTarget@@QEAAXXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetVisualTree@CRenderTarget@@IEAAXPEAVCVisualTree@@@Z
 *     ?UpdateTransform@CDDARenderTarget@@QEAAXAEBVCMonitorTransform@@@Z
 */

__int64 __fastcall CDDARenderTarget::Create(
        struct IDXGIOutputDWM *a1,
        struct CDesktopTree *a2,
        const struct RenderTargetInfo *a3,
        const struct CMonitorTransform *a4,
        struct CDDARenderTarget **a5)
{
  double v5; // xmm2_8
  struct CDDARenderTarget **v6; // rsi
  CDDARenderTarget *v11; // rax
  struct CDDARenderTarget **v12; // rax
  CResource **v13; // rdi
  unsigned int v14; // ebx

  v6 = a5;
  *a5 = 0LL;
  v11 = (CDDARenderTarget *)DefaultHeap::AllocClear(0x9B0uLL);
  if ( !v11 )
  {
    a5 = 0LL;
    goto LABEL_5;
  }
  v12 = (struct CDDARenderTarget **)CDDARenderTarget::CDDARenderTarget(v11, a1, a3);
  a5 = v12;
  v13 = v12;
  if ( !v12 )
  {
LABEL_5:
    v14 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x1Cu, 0LL);
    goto LABEL_6;
  }
  CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v12 + 1));
  wil::com_ptr_t<CDesktopTree,wil::err_returncode_policy>::operator=(v13 + 23, (__int64)a2);
  CRenderTarget::SetVisualTree((CRenderTarget *)v13, a2);
  CRenderTarget::AddToRenderTargetManager((CRenderTarget *)v13);
  v14 = 0;
  CDDARenderTarget::UpdateTransform((CDDARenderTarget *)v13, a4, v5);
  a5 = 0LL;
  *v6 = (struct CDDARenderTarget *)v13;
LABEL_6:
  wil::com_ptr_t<CDDARenderTarget,wil::err_returncode_policy>::~com_ptr_t<CDDARenderTarget,wil::err_returncode_policy>((CResource **)&a5);
  return v14;
}
