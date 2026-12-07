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

  v2 = *((_QWORD *)this + 329);
  if ( v2 )
  {
    CCursorState::RemoveMonitorData(
      *(CCursorState **)(v2 + 712),
      *(struct _LUID *)((char *)this + 2640),
      *((_DWORD *)this + 662));
    v3 = (CResource *)*((_QWORD *)this + 329);
    *((_QWORD *)this + 329) = 0LL;
    if ( v3 )
    {
      CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v3);
    }
    *((_DWORD *)this + 662) = 0;
    *((_QWORD *)this + 330) = 0LL;
  }
}
