/*
 * XREFs of ?_ClearCachedSelection@CDefView@@AEAAXXZ
 * Callers:
 *     ??1CDefView@@EEAA@XZ
 *     ?_ClearSelectionIfChangePending@CDefView@@AEAAXXZ
 *     ?_DestroyView@CDefView@@AEAAJH@Z
 *     ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ
 *     ?_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ
 *     ?_ReInitialize@CDefView@@AEAAJXZ
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ
 *     ?OnItemStateChanged@CDefView@@UEAAJW4LC_ITEM_FLAGS@@0@Z
 *     ?ProcessDelayActivation@CDefView@@UEAAJXZ
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 */

void __fastcall CDefView::_ClearCachedSelection(CDefView *this)
{
  SafeRelease<IViewSettings>((IUnknown *)this + 144);
  SafeRelease<IViewSettings>((IUnknown *)this + 145);
}
