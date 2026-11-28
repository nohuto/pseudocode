/*
 * XREFs of ?_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileElement@@K@Z @ 0x1801C11B0
 * Callers:
 *     ?SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@2@Z @ 0x18049DC24 (-SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_C.c)
 *     ?SetConflictItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x18049E0AC (-SetConflictItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_.c)
 *     ?SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@PEAVValue@DirectUI@@@Z @ 0x18049E408 (-SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFL.c)
 *     ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVElement@DirectUI@@@Z @ 0x1804A0E84 (-_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVE.c)
 *     ?_OnKeyboardNavigate@IndividualConflictsDialogHWNDElement@@AEAAXPEAUKeyboardNavigateEvent@DirectUI@@@Z @ 0x1804A2E04 (-_OnKeyboardNavigate@IndividualConflictsDialogHWNDElement@@AEAAXPEAUKeyboardNavigateEvent@Direct.c)
 *     ?_OnPageDown@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1804A3028 (-_OnPageDown@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     ?_OnPageUp@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1804A3148 (-_OnPageUp@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 * Callees:
 *     ??$element_cast@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVElement@DirectUI@@@Z @ 0x18022F44C (--$element_cast@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVEleme.c)
 *     ?s_IndexInRange@IndividualConflictsDialogHWNDElement@@CA_NKKK@Z @ 0x18023366C (-s_IndexInRange@IndividualConflictsDialogHWNDElement@@CA_NKKK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
struct IndividualConflictTileElement *__fastcall IndividualConflictsDialogHWNDElement::_GetConflictTileElement(
        IndividualConflictsDialogHWNDElement *this,
        unsigned int a2)
{
  __int64 v3; // rdi
  int v4; // edx
  int v5; // r8d
  __int64 v6; // r9
  __int64 v7; // rbx
  _DWORD *Children; // rax
  _QWORD *v9; // rcx
  DirectUI::Value *v10; // rcx
  DirectUI::Value *v12; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0LL;
  if ( IndividualConflictsDialogHWNDElement::s_IndexInRange(a2, *((_DWORD *)this + 105), *((_DWORD *)this + 104)) )
  {
    v7 = a2 - v4 + 1;
  }
  else
  {
    if ( a2 != *(_DWORD *)(v6 + 428) )
      return (struct IndividualConflictTileElement *)v3;
    v7 = 0LL;
    if ( *(_DWORD *)(v6 + 436) != 1 )
      v7 = (unsigned int)(v5 + 1);
  }
  if ( (_DWORD)v7 != -1 )
  {
    v12 = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren(*(_QWORD *)(v6 + 352), &v12);
    if ( Children )
    {
      v9 = Children + 2;
      if ( (*Children & 0x10000000) != 0 )
        v9 = (_QWORD *)*v9;
      v3 = element_cast<IndividualConflictTileElement>(v9[v7]);
    }
    v10 = v12;
    if ( v12 )
    {
      v12 = 0LL;
      DirectUI::Value::Release(v10);
    }
  }
  return (struct IndividualConflictTileElement *)v3;
}
