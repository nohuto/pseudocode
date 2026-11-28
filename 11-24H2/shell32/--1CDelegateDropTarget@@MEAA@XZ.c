/*
 * XREFs of ??1CDelegateDropTarget@@MEAA@XZ @ 0x1801E60C4
 * Callers:
 *     ??1CMenuStaticToolbar@@MEAA@XZ @ 0x18056F0E4 (--1CMenuStaticToolbar@@MEAA@XZ.c)
 *     ??1CSFToolbar@@MEAA@XZ @ 0x180571038 (--1CSFToolbar@@MEAA@XZ.c)
 *     ??_GCDelegateDropTarget@@MEAAPEAXI@Z @ 0x180587500 (--_GCDelegateDropTarget@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

void __fastcall CDelegateDropTarget::~CDelegateDropTarget(CDelegateDropTarget *this)
{
  *(_QWORD *)this = &CDelegateDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CDelegateDropTarget::`vftable'{for `IEnterpriseDropTarget'};
  SafeRelease<IViewSettings>((__int64 *)this + 2);
  SafeRelease<IViewSettings>((__int64 *)this + 3);
}
