/*
 * XREFs of ??1CFolderItem@@EEAA@XZ @ 0x18055EDF8
 * Callers:
 *     ??_ECFolderItem@@EEAAPEAXI@Z @ 0x18055EFB0 (--_ECFolderItem@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?Release@CFolder@@UEAAKXZ @ 0x180562C70 (-Release@CFolder@@UEAAKXZ.c)
 */

void __fastcall CFolderItem::~CFolderItem(CFolderItem *this)
{
  CFolder *v2; // rcx

  *(_QWORD *)this = &CFolderItem::`vftable'{for `FolderItem2'};
  *((_QWORD *)this + 1) = &CFolderItem::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 2) = &CFolderItem::`vftable'{for `CObjectSafety'};
  *((_QWORD *)this + 4) = &CFolderItem::`vftable'{for `IParentAndItem'};
  *((_QWORD *)this + 5) = &CFolderItem::`vftable'{for `CImpIDispatch'};
  ILFree(*((LPITEMIDLIST *)this + 12));
  v2 = (CFolder *)*((_QWORD *)this + 11);
  if ( v2 )
    CFolder::Release(v2);
  *((_QWORD *)this + 5) = &CImpIDispatch::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 9);
}
