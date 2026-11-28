/*
 * XREFs of ??1CLayoutFolderEnum@@EEAA@XZ @ 0x18042D3D4
 * Callers:
 *     ??_GCLayoutFolderEnum@@EEAAPEAXI@Z @ 0x18042D508 (--_GCLayoutFolderEnum@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?Release@CLayoutFolder@@UEAAKXZ @ 0x1800D7F80 (-Release@CLayoutFolder@@UEAAKXZ.c)
 */

void __fastcall CLayoutFolderEnum::~CLayoutFolderEnum(CLayoutFolderEnum *this)
{
  *(_QWORD *)this = &CLayoutFolderEnum::`vftable'{for `IEnumIDList'};
  *((_QWORD *)this + 1) = &CLayoutFolderEnum::`vftable'{for `CObjectWithSite'};
  CLayoutFolder::Release(*((CLayoutFolder **)this + 4));
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 2);
}
