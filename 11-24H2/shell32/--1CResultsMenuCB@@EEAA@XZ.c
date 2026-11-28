/*
 * XREFs of ??1CResultsMenuCB@@EEAA@XZ @ 0x18041EE50
 * Callers:
 *     ??_ECResultsMenuCB@@EEAAPEAXI@Z @ 0x18041EFD8 (--_ECResultsMenuCB@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

void __fastcall CResultsMenuCB::~CResultsMenuCB(CResultsMenuCB *this)
{
  *(_QWORD *)this = &CResultsMenuCB::`vftable'{for `IContextMenuCB'};
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 2);
}
