/*
 * XREFs of ??1CResourceTable@@UEAA@XZ
 * Callers:
 *     ??_ECResourceTable@@UEAAPEAXI@Z
 * Callees:
 *     ??$ReleaseInterface@VCProcessAttribution@@@@YAXAEAPEAVCProcessAttribution@@@Z
 *     ??3@YAXPEAX@Z
 *     ?BreakLinksForCyclicResources@CResourceTable@@AEAAXXZ
 */

void __fastcall CResourceTable::~CResourceTable(volatile signed __int32 **this)
{
  volatile signed __int32 *v2; // rcx

  *this = (volatile signed __int32 *)&CResourceTable::`vftable';
  CResourceTable::BreakLinksForCyclicResources((CResourceTable *)this);
  ReleaseInterface<CProcessAttribution>(this + 7);
  v2 = this[5];
  this[2] = (volatile signed __int32 *)&HANDLE_TABLE::`vftable';
  operator delete((void *)v2);
}
