/*
 * XREFs of ?_ClearCachedSelection@CDefView@@AEAAXXZ @ 0x18001AFFC
 * Callers:
 *     ?OnItemStateChanged@CDefView@@UEAAJW4LC_ITEM_FLAGS@@0@Z @ 0x18001A440 (-OnItemStateChanged@CDefView@@UEAAJW4LC_ITEM_FLAGS@@0@Z.c)
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x18001A918 (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 *     ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ @ 0x18001AE20 (-_OnDelayedContentsChanged@CDefView@@AEAAXXZ.c)
 *     ?_ClearSelectionIfChangePending@CDefView@@AEAAXXZ @ 0x1800555D0 (-_ClearSelectionIfChangePending@CDefView@@AEAAXXZ.c)
 *     ??1CDefView@@EEAA@XZ @ 0x180111DF0 (--1CDefView@@EEAA@XZ.c)
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x1801127E0 (-_DestroyView@CDefView@@AEAAJH@Z.c)
 *     ?_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ @ 0x180194C48 (-_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ.c)
 *     ?ProcessDelayActivation@CDefView@@UEAAJXZ @ 0x1801C1BB0 (-ProcessDelayActivation@CDefView@@UEAAJXZ.c)
 *     ?_ReInitialize@CDefView@@AEAAJXZ @ 0x1802F7A70 (-_ReInitialize@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

void __fastcall CDefView::_ClearCachedSelection(CDefView *this)
{
  SafeRelease<IViewSettings>((__int64 *)this + 144);
  SafeRelease<IViewSettings>((__int64 *)this + 145);
}
