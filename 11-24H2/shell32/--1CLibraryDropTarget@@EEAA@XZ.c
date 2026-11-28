/*
 * XREFs of ??1CLibraryDropTarget@@EEAA@XZ @ 0x18051FB4C
 * Callers:
 *     ??_ECLibraryDropTarget@@EEAAPEAXI@Z @ 0x18051FBA0 (--_ECLibraryDropTarget@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

void __fastcall CLibraryDropTarget::~CLibraryDropTarget(CLibraryDropTarget *this)
{
  *(_QWORD *)this = &CLibraryDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CLibraryDropTarget::`vftable'{for `CObjectWithSite'};
  SafeRelease<IViewSettings>((__int64 *)this + 10);
  SafeRelease<IViewSettings>((__int64 *)this + 11);
  CIDLDropTarget::~CIDLDropTarget(this);
}
