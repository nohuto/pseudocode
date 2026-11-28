/*
 * XREFs of ?_ClearCachedSelection@CDefView@@AEAAXXZ @ 0x1800A618C
 * Callers:
 *     ?OnItemStateChanged@CDefView@@UEAAJW4LC_ITEM_FLAGS@@0@Z @ 0x1800A58D0 (-OnItemStateChanged@CDefView@@UEAAJW4LC_ITEM_FLAGS@@0@Z.c)
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x1800A5AA8 (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 *     ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ @ 0x1800A5FB0 (-_OnDelayedContentsChanged@CDefView@@AEAAXXZ.c)
 *     ??1CDefView@@EEAA@XZ @ 0x1800EA3FC (--1CDefView@@EEAA@XZ.c)
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x1800EADF0 (-_DestroyView@CDefView@@AEAAJH@Z.c)
 *     ?_ClearSelectionIfChangePending@CDefView@@AEAAXXZ @ 0x1800F3630 (-_ClearSelectionIfChangePending@CDefView@@AEAAXXZ.c)
 *     ?_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ @ 0x18019B778 (-_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ.c)
 *     ?ProcessDelayActivation@CDefView@@UEAAJXZ @ 0x1801C7DB0 (-ProcessDelayActivation@CDefView@@UEAAJXZ.c)
 *     ?_ReInitialize@CDefView@@AEAAJXZ @ 0x1802F091C (-_ReInitialize@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

void __fastcall CDefView::_ClearCachedSelection(CDefView *this)
{
  SafeRelease<IViewSettings>((__int64 *)this + 144);
  SafeRelease<IViewSettings>((__int64 *)this + 145);
}
