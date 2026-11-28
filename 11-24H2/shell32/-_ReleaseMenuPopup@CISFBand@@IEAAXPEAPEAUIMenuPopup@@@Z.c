/*
 * XREFs of ?_ReleaseMenuPopup@CISFBand@@IEAAXPEAPEAUIMenuPopup@@@Z @ 0x18055B91C
 * Callers:
 *     ?SetSite@CISFBand@@UEAAJPEAUIUnknown@@@Z @ 0x18055A4D0 (-SetSite@CISFBand@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?_SetCacheMenuPopup@CISFBand@@IEAAXPEAUIMenuPopup@@@Z @ 0x18055B94C (-_SetCacheMenuPopup@CISFBand@@IEAAXPEAUIMenuPopup@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CISFBand::_ReleaseMenuPopup(CISFBand *this, struct IMenuPopup **a2)
{
  IUnknown_SetSite((IUnknown *)*a2, 0LL);
  SafeRelease<IViewSettings>((__int64 *)a2);
}
