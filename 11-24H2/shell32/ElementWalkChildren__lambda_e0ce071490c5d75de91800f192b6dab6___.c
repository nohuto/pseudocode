/*
 * XREFs of ElementWalkChildren__lambda_e0ce071490c5d75de91800f192b6dab6___ @ 0x18049881C
 * Callers:
 *     ?_OnGlobalCheckboxClicked@IndividualConflictsDialogHWNDElement@@AEAAJPEAVCheckboxElement@@@Z @ 0x1804A2388 (-_OnGlobalCheckboxClicked@IndividualConflictsDialogHWNDElement@@AEAAJPEAVCheckboxElement@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18012B0C8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ??$element_cast@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVElement@DirectUI@@@Z @ 0x18022F44C (--$element_cast@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVEleme.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?SetConflictItemState@IndividualConflictTileElement@@QEAAJW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x18049DFBC (-SetConflictItemState@IndividualConflictTileElement@@QEAAJW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall ElementWalkChildren__lambda_e0ce071490c5d75de91800f192b6dab6_(__int64 a1, unsigned int *a2)
{
  unsigned int v3; // ebx
  _DWORD *Children; // rdi
  _QWORD *v5; // rcx
  __int64 v6; // rax
  DirectUI::Value *v7; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  v7 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(a1, &v7);
  if ( Children )
  {
    while ( v3 < (*Children & 0xFFFFFFFu) )
    {
      v5 = Children + 2;
      if ( (*Children & 0x10000000) != 0 )
        v5 = (_QWORD *)*v5;
      v6 = element_cast<IndividualConflictTileElement>(v5[v3]);
      IndividualConflictTileElement::SetConflictItemState(v6, *a2, a2[1]);
      ++v3;
    }
  }
  CValuePtr::Release(&v7);
}
