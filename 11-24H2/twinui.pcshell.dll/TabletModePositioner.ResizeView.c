/*
 * XREFs of ?ResizeView@TabletModePositioner@@W7EAAJPEAUIApplicationView@@UtagSIZE@@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?put_IsPopup@UwpWindowWrapperBase@@UEAAJE@Z
 */

__int64 __fastcall TabletModePositioner::ResizeView(__int64 a1)
{
  return UwpWindowWrapperBase::put_IsPopup((UwpWindowWrapperBase *)(a1 - 8));
}
