/*
 * XREFs of ??1CRefCountedCriticalSection@@AEAA@XZ @ 0x1805C428C
 * Callers:
 *     ?Release@CRefCountedCriticalSection@@UEAAKXZ @ 0x1805C4D70 (-Release@CRefCountedCriticalSection@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

void __fastcall CRefCountedCriticalSection::~CRefCountedCriticalSection(CRefCountedCriticalSection *this)
{
  *(_QWORD *)this = &CRefCountedCriticalSection::`vftable'{for `ICriticalSection'};
  *((_QWORD *)this + 1) = &CRefCountedCriticalSection::`vftable'{for `IAgileObject'};
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  SafeRelease<IViewSettings>((__int64 *)this + 8);
}
