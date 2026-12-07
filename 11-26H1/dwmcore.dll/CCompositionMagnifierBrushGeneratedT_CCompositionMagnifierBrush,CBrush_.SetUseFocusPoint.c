/*
 * XREFs of ?SetUseFocusPoint@?$CCompositionMagnifierBrushGeneratedT@VCCompositionMagnifierBrush@@VCBrush@@@@QEAAJ_N@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 *     ?SetProperty@?$CCompositionMagnifierBrushGeneratedT@VCCompositionMagnifierBrush@@VCBrush@@@@MEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ?NotifyOnChanged@CBrush@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?UpdateCursorListenerRegistration@CCompositionMagnifierBrush@@AEAAXXZ
 */

__int64 __fastcall CCompositionMagnifierBrushGeneratedT<CCompositionMagnifierBrush,CBrush>::SetUseFocusPoint(
        CCompositionMagnifierBrush *a1,
        char a2)
{
  if ( a2 != *((_BYTE *)a1 + 120) )
  {
    *((_BYTE *)a1 + 120) = a2;
    CCompositionMagnifierBrush::UpdateCursorListenerRegistration(a1);
    CBrush::NotifyOnChanged((__int64)a1, 6u, (__int64)a1);
  }
  return 0LL;
}
