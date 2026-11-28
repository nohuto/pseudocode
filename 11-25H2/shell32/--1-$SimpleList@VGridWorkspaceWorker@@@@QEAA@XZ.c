/*
 * XREFs of ??1?$SimpleList@VGridWorkspaceWorker@@@@QEAA@XZ @ 0x1801A49A4
 * Callers:
 *     _DesktopData::GetDesktopKey_::_1_::dtor$1_0 @ 0x1805FE51F (_DesktopData--GetDesktopKey_--_1_--dtor$1_0.c)
 *     _DesktopMatcher::FindOrCreateDesktop_::_1_::dtor$0 @ 0x1805FFE10 (_DesktopMatcher--FindOrCreateDesktop_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SimpleList<GridWorkspaceWorker>::~SimpleList<GridWorkspaceWorker>(__int64 a1)
{
  SimpleList<GridWorkspaceWorker>::Clear(a1);
}
