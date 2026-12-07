/*
 * XREFs of ?ProcessCreate@CLegacyRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_LEGACYRENDERTARGET_CREATE@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?SetSDRBoost@CLegacyRenderTarget@@IEAAXM@Z
 */

__int64 __fastcall CLegacyRenderTarget::ProcessCreate(
        CLegacyRenderTarget *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_LEGACYRENDERTARGET_CREATE *a3)
{
  int v5; // eax

  *((_QWORD *)this + 4040) = *((_QWORD *)a3 + 1);
  *((_DWORD *)this + 8078) = *((_DWORD *)a3 + 4);
  *((_DWORD *)this + 32) = *((_DWORD *)a3 + 5);
  *((_DWORD *)this + 34) = *((_DWORD *)a3 + 6);
  CLegacyRenderTarget::SetSDRBoost((enum DXGI_COLOR_SPACE_TYPE *)this, 1.0);
  v5 = 3;
  if ( *((_DWORD *)a3 + 7) < 3u )
  {
    v5 = 2;
  }
  *((_DWORD *)this + 8079) = v5;
  return 0LL;
}
