/*
 * XREFs of ?DragLeave@CMenuSFToolbar@@UEAAJXZ @ 0x1805793F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IEAAXXZ @ 0x18057DBE4 (-_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?DragLeave@CDelegateDropTarget@@UEAAJXZ @ 0x180597C30 (-DragLeave@CDelegateDropTarget@@UEAAJXZ.c)
 */

__int64 __fastcall CMenuSFToolbar::DragLeave(CMenuSFToolbar *this)
{
  unsigned int v2; // esi

  *(_DWORD *)(*((_QWORD *)this + 50) + 336LL) &= ~0x1000u;
  IUnknown_QueryServiceExec(
    (*((_QWORD *)this + 50) + 40LL) & -(__int64)(*((_QWORD *)this + 50) != 0LL),
    &SID_SMenuBandTop,
    &CLSID_MenuBand,
    9LL,
    0,
    0LL,
    0LL);
  v2 = CDelegateDropTarget::DragLeave(this);
  if ( *((_QWORD *)this + 68) )
  {
    CMenuSFToolbar::_RemoveDescriptionFromDataObject((CMenuSFToolbar *)((char *)this - 16));
    SafeRelease<IViewSettings>((__int64 *)this + 68);
  }
  return v2;
}
