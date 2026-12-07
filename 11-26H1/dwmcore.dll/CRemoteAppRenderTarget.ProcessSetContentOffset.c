/*
 * XREFs of ?ProcessSetContentOffset@CRemoteAppRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_REMOTEAPPRENDERTARGET_SETCONTENTOFFSET@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CRemoteAppRenderTarget::ProcessSetContentOffset(
        CRemoteAppRenderTarget *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_REMOTEAPPRENDERTARGET_SETCONTENTOFFSET *a3)
{
  if ( *((_DWORD *)a3 + 2) != *((_DWORD *)this + 540) || *((_DWORD *)a3 + 3) != *((_DWORD *)this + 541) )
  {
    *((_QWORD *)this + 270) = *((_QWORD *)a3 + 1);
    *((_BYTE *)this + 2172) = 1;
  }
  return 0LL;
}
