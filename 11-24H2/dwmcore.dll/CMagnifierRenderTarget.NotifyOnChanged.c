/*
 * XREFs of ?NotifyOnChanged@CMagnifierRenderTarget@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callers:
 *     ?ProcessSetResampleMode@CMagnifierRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_MAGNIFIERRENDERTARGET_SETRESAMPLEMODE@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 */

__int64 __fastcall CMagnifierRenderTarget::NotifyOnChanged(CResource *a1, __int64 a2, CMaskBrush *a3)
{
  unsigned int v4; // esi

  v4 = a2;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                          a2,
                          (__int64)a3)
    && a3
    && *((_DWORD *)a1 + 49) == 1 )
  {
    CTargetDirtyBase<8>::SetFullDirty((__int64)a1 + 320);
  }
  return CResource::NotifyOnChanged(a1, v4, a3);
}
