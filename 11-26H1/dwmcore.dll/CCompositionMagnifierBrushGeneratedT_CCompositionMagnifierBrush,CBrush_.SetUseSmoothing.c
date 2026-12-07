/*
 * XREFs of ?SetUseSmoothing@?$CCompositionMagnifierBrushGeneratedT@VCCompositionMagnifierBrush@@VCBrush@@@@QEAAJ_N@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?NotifyOnChanged@CBrush@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 */

__int64 __fastcall CCompositionMagnifierBrushGeneratedT<CCompositionMagnifierBrush,CBrush>::SetUseSmoothing(
        __int64 a1,
        char a2)
{
  if ( a2 != *(_BYTE *)(a1 + 108) )
  {
    *(_BYTE *)(a1 + 108) = a2;
    CBrush::NotifyOnChanged(a1, 6u, a1);
  }
  return 0LL;
}
