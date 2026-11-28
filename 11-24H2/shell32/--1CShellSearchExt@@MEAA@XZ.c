/*
 * XREFs of ??1CShellSearchExt@@MEAA@XZ @ 0x18043CA3C
 * Callers:
 *     ??_ECShellSearchExt@@MEAAPEAXI@Z @ 0x18043CA70 (--_ECShellSearchExt@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

void __fastcall CShellSearchExt::~CShellSearchExt(CShellSearchExt *this)
{
  *(_QWORD *)this = &CShellSearchExt::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 1) = &CShellSearchExt::`vftable'{for `IObjectWithSite'};
  SafeRelease<IViewSettings>((__int64 *)this + 3);
}
