/*
 * XREFs of ??1CCDBurnTaskInfo@@QEAA@XZ @ 0x1804B8820
 * Callers:
 *     ?Release@CCDBurnTaskInfo@@UEAAKXZ @ 0x1804B8A70 (-Release@CCDBurnTaskInfo@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CCDBurnTaskInfo::~CCDBurnTaskInfo(LPITEMIDLIST *this)
{
  *this = (LPITEMIDLIST)&CCDBurnTaskInfo::`vftable';
  ILFree(this[2]);
  (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&this[3]->mkid.cb + 16LL))(this[3]);
}
