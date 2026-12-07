/*
 * XREFs of ?ProcessSetResampleMode@CMagnifierRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_MAGNIFIERRENDERTARGET_SETRESAMPLEMODE@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?NotifyOnChanged@CMagnifierRenderTarget@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 */

__int64 __fastcall CMagnifierRenderTarget::ProcessSetResampleMode(
        CMagnifierRenderTarget *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_MAGNIFIERRENDERTARGET_SETRESAMPLEMODE *a3,
        __int64 a4)
{
  int v4; // eax

  v4 = *((_DWORD *)a3 + 2);
  if ( *((_DWORD *)this + 45) != v4 )
  {
    *((_DWORD *)this + 45) = v4;
    CMagnifierRenderTarget::NotifyOnChanged((__int64)this, 0LL, 0LL, a4);
  }
  return 0LL;
}
