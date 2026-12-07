/*
 * XREFs of ?ViewDismissed@MultitaskingViewVisibilityService@@UEAAXW4MULTITASKING_VIEW_TYPES@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateVisibility@MultitaskingViewVisibilityService@@AEAAXW4MULTITASKING_VIEW_TYPES@@0@Z
 */

void __fastcall MultitaskingViewVisibilityService::ViewDismissed(__int64 a1, int a2)
{
  MultitaskingViewVisibilityService::UpdateVisibility(a1 - 8, ~a2, a2);
}
