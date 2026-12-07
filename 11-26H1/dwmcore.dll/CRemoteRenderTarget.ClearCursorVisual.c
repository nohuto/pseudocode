/*
 * XREFs of ?ClearCursorVisual@CRemoteRenderTarget@@IEAAXXZ
 * Callers:
 *     ??1CRemoteRenderTarget@@MEAA@XZ
 *     ?EnsureCursorVisual@CRemoteRenderTarget@@IEAAJXZ
 *     ?ProcessUpdateTransform@CRemoteRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_REMOTERENDERTARGET_UPDATETRANSFORM@@@Z
 *     ?UpdateCursorForRemoteApp@CRemoteRenderTarget@@IEAAJXZ
 * Callees:
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?RemoveMonitorData@CCursorState@@QEAAXU_LUID@@I@Z
 */

void __fastcall CRemoteRenderTarget::ClearCursorVisual(CRemoteRenderTarget *this)
{
  __int64 v2; // rcx
  CResource *v3; // rcx

  v2 = *((_QWORD *)this + 277);
  if ( v2 )
  {
    CCursorState::RemoveMonitorData(
      *(struct CCursorState::MonitorData ***)(v2 + 704),
      *(struct _LUID *)((char *)this + 2224),
      *((_DWORD *)this + 558));
    v3 = (CResource *)*((_QWORD *)this + 277);
    *((_QWORD *)this + 277) = 0LL;
    if ( v3 )
    {
      CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v3);
    }
    *((_QWORD *)this + 278) = 0LL;
    *((_DWORD *)this + 558) = 0;
  }
}
