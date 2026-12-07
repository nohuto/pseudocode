/*
 * XREFs of ??1CResourceTable@@UEAA@XZ
 * Callers:
 *     ??_ECResourceTable@@UEAAPEAXI@Z
 * Callees:
 *     ??$ReleaseInterface@VCProcessAttribution@@@@YAXAEAPEAVCProcessAttribution@@@Z
 *     ??3@YAXPEAX@Z
 *     ?BreakLinksForCyclicResources@CResourceTable@@AEAAXXZ
 */

void __fastcall CResourceTable::~CResourceTable(CDrawListCache **this)
{
  CDrawListCache *v2; // rcx

  *this = (CDrawListCache *)&CResourceTable::`vftable';
  CResourceTable::BreakLinksForCyclicResources((CResourceTable *)this);
  ReleaseInterface<CProcessAttribution>(this + 7);
  v2 = this[5];
  this[2] = (CDrawListCache *)&HANDLE_TABLE::`vftable';
  operator delete(v2);
}
