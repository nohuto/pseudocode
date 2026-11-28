/*
 * XREFs of ??1CLibraryDropTarget@@EEAA@XZ @ 0x18053010C
 * Callers:
 *     ??_ECLibraryDropTarget@@EEAAPEAXI@Z @ 0x180530160 (--_ECLibraryDropTarget@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

void __fastcall CLibraryDropTarget::~CLibraryDropTarget(CLibraryDropTarget *this)
{
  *(_QWORD *)this = &CLibraryDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CLibraryDropTarget::`vftable'{for `CObjectWithSite'};
  SafeRelease<IViewSettings>((__int64 *)this + 10);
  SafeRelease<IViewSettings>((__int64 *)this + 11);
  CIDLDropTarget::~CIDLDropTarget(this);
}
