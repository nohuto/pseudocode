/*
 * XREFs of ??1?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAA@XZ @ 0x18010F2F8
 * Callers:
 *     ??1CAutoPlayHandlerChooser@@UEAA@XZ @ 0x180102C58 (--1CAutoPlayHandlerChooser@@UEAA@XZ.c)
 *     ??1CLockScreenApplicationFlyout@@AEAA@XZ @ 0x1802515D8 (--1CLockScreenApplicationFlyout@@AEAA@XZ.c)
 *     ??1CSharableItemSelectorFlyout@@MEAA@XZ @ 0x18030E238 (--1CSharableItemSelectorFlyout@@MEAA@XZ.c)
 * Callees:
 *     ?ReleaseListener@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAXXZ @ 0x1800D40CC (-ReleaseListener@-$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAXXZ.c)
 */

void __fastcall CSafeElementListenerPtr<DirectUI::Element>::~CSafeElementListenerPtr<DirectUI::Element>(_QWORD *a1)
{
  *a1 = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementListenerPtr<DirectUI::TouchSlider>::ReleaseListener((__int64)a1);
}
