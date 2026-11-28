/*
 * XREFs of ?DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ @ 0x180321C30
 * Callers:
 *     ?Drop@CUsersLibrariesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180321D00 (-Drop@CUsersLibrariesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z @ 0x1800FC18C (-RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z.c)
 *     ?_Reset@CUsersLibrariesDropTarget@@AEAAXXZ @ 0x1803221A0 (-_Reset@CUsersLibrariesDropTarget@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUsersLibrariesDropTarget::DragLeave(CUsersLibrariesDropTarget *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 11);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 40LL))(v2);
  else
    RemoveDescriptionFromDataObject(*((struct IDataObject **)this + 7), g_cfDropDescription);
  SafeRelease<IViewSettings>((__int64 *)this + 7);
  CUsersLibrariesDropTarget::_Reset(this);
  return 0LL;
}
