/*
 * XREFs of ?SetMask@CMaskBrush@@QEAAJPEAVCBrush@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?CreatesCycle@CBrush@@IEAA_NPEAV1@@Z
 *     ?IsValidMaskResource@CMaskBrush@@CA_NPEBVCResource@@@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?NotifyOnChanged@CBrush@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?RegisterNotifier@CResource@@QEAAXPEAV1@@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

__int64 __fastcall CMaskBrush::SetMask(struct CResource **this, struct CBrush *a2)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 != this[14] )
  {
    if ( !CMaskBrush::IsValidMaskResource(a2) || CBrush::CreatesCycle((CBrush *)this, a2) )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        286LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\maskbrush.cpp",
        (const char *)0x80070057LL);
    }
    else
    {
      CResource::RegisterNotifier((CResource *)this, a2);
      CResource::UnRegisterNotifierInternal((CResource *)this, this[14]);
      this[14] = a2;
      CBrush::NotifyOnChanged((__int64)this, 0xEu, 0LL);
    }
  }
  return 0LL;
}
