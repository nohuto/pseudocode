/*
 * XREFs of ?Create@CDDARenderTarget@@SAJPEAUIDXGIOutputDWM@@PEAVCDesktopTree@@AEBVRenderTargetInfo@@AEBVCMonitorTransform@@PEAPEAV1@@Z
 * Callers:
 *     ?HandleDDAArrivalOrDeparture@CDDisplayRenderTarget@@UEAAJXZ
 *     ?HandleDDAArrivalOrDeparture@CLegacyRenderTarget@@UEAAJXZ
 *     ?HandleDDAArrivalOrDeparture@CRemoteRenderTarget@@UEAAJXZ
 * Callees:
 *     ??0CDDARenderTarget@@IEAA@PEAUIDXGIOutputDWM@@AEBVRenderTargetInfo@@@Z
 *     ??1?$com_ptr_t@VCGdiSpriteBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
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
  struct CDDARenderTarget **v5; // rsi
  CDDARenderTarget *v10; // rax
  struct CDDARenderTarget **v11; // rax
  CResource **v12; // rdi
  unsigned int v13; // ebx

  v5 = a5;
  *a5 = 0LL;
  v10 = (CDDARenderTarget *)DefaultHeap::AllocClear(0xAF0uLL);
  if ( !v10 )
  {
    a5 = 0LL;
    goto LABEL_5;
  }
  v11 = (struct CDDARenderTarget **)CDDARenderTarget::CDDARenderTarget(v10, a1, a3);
  a5 = v11;
  v12 = v11;
  if ( !v11 )
  {
LABEL_5:
    v13 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x1Cu, 0LL);
    goto LABEL_6;
  }
  CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v11 + 1));
  wil::com_ptr_t<CDesktopTree,wil::err_returncode_policy>::operator=(v12 + 23, (__int64)a2);
  CRenderTarget::SetVisualTree(v12, a2);
  CRenderTarget::AddToRenderTargetManager((CRenderTarget *)v12);
  v13 = 0;
  CDDARenderTarget::UpdateTransform((CDDARenderTarget *)v12, a4);
  a5 = 0LL;
  *v5 = (struct CDDARenderTarget *)v12;
LABEL_6:
  wil::com_ptr_t<CGdiSpriteBitmap,wil::err_returncode_policy>::~com_ptr_t<CGdiSpriteBitmap,wil::err_returncode_policy>((CResource **)&a5);
  return v13;
}
