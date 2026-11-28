/*
 * XREFs of ??1?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAA@XZ @ 0x18010F5E8
 * Callers:
 *     ??1CAutoPlayHandlerChooser@@UEAA@XZ @ 0x180102E98 (--1CAutoPlayHandlerChooser@@UEAA@XZ.c)
 *     ??1CLockScreenApplicationFlyout@@AEAA@XZ @ 0x1802524D8 (--1CLockScreenApplicationFlyout@@AEAA@XZ.c)
 *     ??1CSharableItemSelectorFlyout@@MEAA@XZ @ 0x18030F438 (--1CSharableItemSelectorFlyout@@MEAA@XZ.c)
 * Callees:
 *     ?ReleaseListener@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAXXZ @ 0x1800D43FC (-ReleaseListener@-$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAXXZ.c)
 */

void __fastcall CSafeElementListenerPtr<DirectUI::Element>::~CSafeElementListenerPtr<DirectUI::Element>(_QWORD *a1)
{
  *a1 = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementListenerPtr<DirectUI::TouchSlider>::ReleaseListener((__int64)a1);
}
