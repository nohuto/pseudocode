/*
 * XREFs of ?ProcessSetColorTransform@CMagnifierRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_MAGNIFIERRENDERTARGET_SETCOLORTRANSFORM@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?NotifyOnChanged@CMagnifierRenderTarget@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     memcmp_0
 */

__int64 __fastcall CMagnifierRenderTarget::ProcessSetColorTransform(
        CMagnifierRenderTarget *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_MAGNIFIERRENDERTARGET_SETCOLORTRANSFORM *a3)
{
  char *v4; // rcx
  __int64 v5; // r9

  v4 = (char *)this + 208;
  *(_OWORD *)v4 = *(_OWORD *)((char *)a3 + 8);
  *((_OWORD *)v4 + 1) = *(_OWORD *)((char *)a3 + 24);
  *((_OWORD *)v4 + 2) = *(_OWORD *)((char *)a3 + 40);
  *((_OWORD *)v4 + 3) = *(_OWORD *)((char *)a3 + 56);
  *((_OWORD *)v4 + 4) = *(_OWORD *)((char *)a3 + 72);
  *((_OWORD *)v4 + 5) = *(_OWORD *)((char *)a3 + 88);
  *((_DWORD *)v4 + 24) = *((_DWORD *)a3 + 26);
  *((_BYTE *)this + 2362) = memcmp_0(v4, &unk_1803866A0, 0x64uLL) != 0;
  CMagnifierRenderTarget::NotifyOnChanged((__int64)this, 0LL, 0LL, v5);
  return 0LL;
}
