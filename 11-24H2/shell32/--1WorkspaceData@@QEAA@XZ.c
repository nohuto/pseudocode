/*
 * XREFs of ??1WorkspaceData@@QEAA@XZ @ 0x18046640C
 * Callers:
 *     ?Clear@?$SimpleList@VWorkspaceData@@@@QEAAXXZ @ 0x180225E68 (-Clear@-$SimpleList@VWorkspaceData@@@@QEAAXXZ.c)
 * Callees:
 *     ?Clear@?$SimpleList@VIconGridItemWorker@@@@QEAAXXZ @ 0x18004E478 (-Clear@-$SimpleList@VIconGridItemWorker@@@@QEAAXXZ.c)
 */

void __fastcall WorkspaceData::~WorkspaceData(WorkspaceData *this, unsigned int a2)
{
  *(_QWORD *)this = &WorkspaceData::`vftable';
  SimpleList<IconGridItemWorker>::Clear((__int64)this + 64, a2);
  *((_QWORD *)this + 2) = &GridWorkspaceWorker::`vftable';
}
