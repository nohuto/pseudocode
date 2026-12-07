/*
 * XREFs of ?UnRegisterWithSurfaceManager@CGdiSpriteBitmap@@AEAAXXZ
 * Callers:
 *     ??1CGdiSpriteBitmap@@MEAA@XZ
 *     ?CreateBitmap@CGdiSpriteBitmap@@AEAAJW4DXGI_FORMAT@@@Z
 *     ?EnsureBitmapRealization@CGdiSpriteBitmap@@AEAA_NXZ
 *     ?GetCurrentRenderingRealization@CGdiSpriteBitmap@@UEAAJPEAPEAVIBitmapRealization@@@Z
 * Callees:
 *     ?TryGetVtrSurfaceManager@@YAPEAVIVtrSurfaceManager@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CGdiSpriteBitmap::UnRegisterWithSurfaceManager(CGdiSpriteBitmap *this)
{
  _QWORD *v2; // rcx
  __int64 v3; // rdx
  _QWORD *v4; // rax
  struct IVtrSurfaceManager *VtrSurfaceManager; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 150) )
  {
    v2 = (_QWORD *)((char *)this + 160);
    v3 = *v2;
    if ( *(_QWORD **)(*v2 + 8LL) != v2 || (v4 = (_QWORD *)v2[1], (_QWORD *)*v4 != v2) )
    {
      __fastfail(3u);
    }
    *v4 = v3;
    *(_QWORD *)(v3 + 8) = v4;
    *((_BYTE *)this + 150) = 0;
  }
  VtrSurfaceManager = TryGetVtrSurfaceManager();
  if ( VtrSurfaceManager )
  {
    v6 = *((_QWORD *)this + 10);
    (*(void (__fastcall **)(struct IVtrSurfaceManager *, __int64 *))(*(_QWORD *)VtrSurfaceManager + 24LL))(
      VtrSurfaceManager,
      &v6);
  }
}
