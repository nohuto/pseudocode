/*
 * XREFs of ?GetPrimaryAdapterLuid@CDisplayManager@@QEAA?AU_LUID@@XZ
 * Callers:
 *     ?CreateCompatibleCachedTarget@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@PEAPEAVCCachedTarget@1@@Z
 *     ?CreateRenderTargetBitmap@CaptureBitsResponse@@IEAAJXZ
 *     ?EnsureSceneCompositor@CSceneResourceManager@@AEAAJXZ
 *     ?GetDefaultDevice@CDeviceManager@@QEAAJPEAPEAVCD3DDevice@@@Z
 *     ?GetRenderTargetInfo@COffScreenRenderTarget@@UEBA?AVRenderTargetInfo@@XZ
 *     ?GetSpectreTexture@CSceneResourceManager@@QEAAJPEAVCResource@@PEAPEAUISpectreTexture@@@Z
 *     ?LockAndRead@CDebugVisualImage@@QEAAXXZ
 *     ?Snapshot@CCachedVisualImage@@IEAAJXZ
 *     ?SnapshotWebColorSpaces@CCachedVisualImage@@IEAAJXZ
 * Callees:
 *     ?GetPrimaryAdapter@CDisplayManager@@QEAAJPEAPEAUIDXGIAdapter1@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

struct _LUID __fastcall CDisplayManager::GetPrimaryAdapterLuid(CDisplayManager *this, _QWORD *a2)
{
  struct IDXGIAdapter1 *v4; // [rsp+20h] [rbp-168h] BYREF
  _BYTE v5[296]; // [rsp+30h] [rbp-158h] BYREF
  __int64 v6; // [rsp+158h] [rbp-30h]

  v4 = 0LL;
  *a2 = 0LL;
  if ( (int)CDisplayManager::GetPrimaryAdapter(this, &v4) >= 0 )
  {
    memset_0(v5, 0, 0x138uLL);
    if ( ((int (__fastcall *)(struct IDXGIAdapter1 *, _BYTE *))v4->lpVtbl->GetDesc1)(v4, v5) >= 0 )
    {
      *a2 = v6;
    }
  }
  if ( v4 )
  {
    ((void (__fastcall *)(struct IDXGIAdapter1 *))v4->lpVtbl->Release)(v4);
  }
  return (struct _LUID)a2;
}
