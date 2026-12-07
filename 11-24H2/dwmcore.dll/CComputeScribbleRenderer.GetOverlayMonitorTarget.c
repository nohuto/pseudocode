/*
 * XREFs of ?GetOverlayMonitorTarget@CComputeScribbleRenderer@@QEAAJPEAPEAVIOverlayMonitorTarget@@@Z
 * Callers:
 *     ?DecideBufferToDispatch@CComputeScribbleScheduler@@AEAAJPEAPEAVCComputeScribbleFramebuffer@@0@Z
 *     ?WorkerThreadMain@CComputeScribbleScheduler@@AEAAKXZ
 * Callees:
 *     ??$Resolve@VIOverlayMonitorTarget@@@IUnknownWeakRef@@QEAAJPEAPEAVIOverlayMonitorTarget@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

__int64 __fastcall CComputeScribbleRenderer::GetOverlayMonitorTarget(
        CComputeScribbleRenderer *this,
        struct IOverlayMonitorTarget **a2)
{
  CMILCOMWeakRef *v3; // rcx
  struct IOverlayMonitorTarget *v5; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  if ( !*((_BYTE *)this + 48) )
  {
    return 2291662987LL;
  }
  v3 = (CMILCOMWeakRef *)*((_QWORD *)this + 2);
  v5 = 0LL;
  if ( (int)IUnknownWeakRef::Resolve<IOverlayMonitorTarget>(v3, (void **)&v5) < 0 )
  {
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v5);
    return 2291662854LL;
  }
  else
  {
    *a2 = v5;
    return 0LL;
  }
}
