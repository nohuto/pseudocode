/*
 * XREFs of ?DragLeave@CMenuSFToolbar@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ?_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IEAAXXZ
 *     ?DragLeave@CDelegateDropTarget@@UEAAJXZ
 */

__int64 __fastcall CMenuSFToolbar::DragLeave(CMenuSFToolbar *this)
{
  unsigned int v2; // esi
  __int64 v4; // [rsp+20h] [rbp-28h]

  *(_DWORD *)(*((_QWORD *)this + 50) + 336LL) &= ~0x1000u;
  LODWORD(v4) = 0;
  IUnknown_QueryServiceExec(
    (*((_QWORD *)this + 50) + 40LL) & -(__int64)(*((_QWORD *)this + 50) != 0LL),
    (__int64)&SID_SMenuBandTop,
    (__int64)&CLSID_MenuBand,
    9LL,
    v4,
    0LL,
    0LL);
  v2 = CDelegateDropTarget::DragLeave(this);
  if ( *((_QWORD *)this + 68) )
  {
    CMenuSFToolbar::_RemoveDescriptionFromDataObject((struct IDataObject **)this - 2);
    SafeRelease<IViewSettings>((IUnknown *)this + 68);
  }
  return v2;
}
