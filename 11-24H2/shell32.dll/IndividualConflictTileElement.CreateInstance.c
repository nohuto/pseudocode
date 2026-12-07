/*
 * XREFs of ?CreateInstance@IndividualConflictTileElement@@SAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@KK_NPEAVIndividualConflictsDialogHWNDElement@@PEAKPEAPEAV43@@Z
 * Callers:
 *     ?_CreateAndAddTile@IndividualConflictsDialogHWNDElement@@AEAAJKW4CONFLICT_FILTER@@PEAPEAVIndividualConflictTileElement@@@Z
 * Callees:
 *     ?_Initialize@IndividualConflictTileElement@@AEAAJPEAVDUIXmlParser@DirectUI@@KK_NPEAVIndividualConflictsDialogHWNDElement@@PEAVElement@3@PEAK@Z
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 */

__int64 __fastcall IndividualConflictTileElement::CreateInstance(
        struct DirectUI::DUIXmlParser *a1,
        struct DirectUI::Element *a2,
        int a3,
        int a4,
        unsigned __int8 a5,
        struct IndividualConflictsDialogHWNDElement *a6,
        unsigned int *a7,
        struct DirectUI::Element **a8)
{
  int v12; // edi
  IndividualConflictTileElement *v13; // rax
  IndividualConflictTileElement *v14; // rbx
  __int64 v15; // rdx

  v12 = -2147024882;
  v13 = (IndividualConflictTileElement *)wil::details::heap_allocator::allocate(0x130uLL);
  v14 = v13;
  if ( v13 )
  {
    DirectUI::Element::Element((__int64)v13);
    *(_QWORD *)v14 = &IndividualConflictTileElement::`vftable';
    v12 = IndividualConflictTileElement::_Initialize(v14, a1, a3, a4, a5, a6, a2);
    if ( v12 < 0 )
    {
      LOBYTE(v15) = 1;
      DirectUI::Element::Destroy((__int64)v14, v15);
      v14 = 0LL;
    }
  }
  *a8 = v14;
  return (unsigned int)v12;
}
