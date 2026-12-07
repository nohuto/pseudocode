/*
 * XREFs of ?SetMagnification@?$CCompositionMagnifierBrushGeneratedT@VCCompositionMagnifierBrush@@VCBrush@@@@QEAAJM@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 *     ?SetProperty@?$CCompositionMagnifierBrushGeneratedT@VCCompositionMagnifierBrush@@VCBrush@@@@MEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ?NotifyOnChanged@CBrush@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 */

__int64 __fastcall CCompositionMagnifierBrushGeneratedT<CCompositionMagnifierBrush,CBrush>::SetMagnification(
        __int64 a1,
        float a2)
{
  float v2; // xmm0_4

  v2 = fmaxf(1.0, a2);
  if ( v2 != *(float *)(a1 + 104) )
  {
    *(float *)(a1 + 104) = v2;
    CBrush::NotifyOnChanged(a1, 6u, a1);
  }
  return 0LL;
}
