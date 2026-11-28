/*
 * XREFs of ??1CIDLDropTarget@@MEAA@XZ @ 0x1801ABCEC
 * Callers:
 *     ??_ECIDLDropTarget@@MEAAPEAXI@Z @ 0x1801ABCB0 (--_ECIDLDropTarget@@MEAAPEAXI@Z.c)
 *     ??1CUsersLibrariesDropTarget@@EEAA@XZ @ 0x180328C48 (--1CUsersLibrariesDropTarget@@EEAA@XZ.c)
 *     ??1CBitBucketDropTarget@@EEAA@XZ @ 0x1803E8A94 (--1CBitBucketDropTarget@@EEAA@XZ.c)
 *     ??1CLibraryDropTarget@@EEAA@XZ @ 0x18053010C (--1CLibraryDropTarget@@EEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CIDLDropTarget::~CIDLDropTarget(CIDLDropTarget *this)
{
  *(_QWORD *)this = &CIDLDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CIDLDropTarget::`vftable'{for `CObjectWithSite'};
  ILFree(*((LPITEMIDLIST *)this + 5));
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 2);
}
