/*
 * XREFs of ?_EnsureKeyFocusTileIsAtCorrectEdge@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 * Callers:
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z
 * Callees:
 *     ?_SwapConflictTilesAndSetVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@DirectUI@@_N01@Z
 */

void __fastcall IndividualConflictsDialogHWNDElement::_EnsureKeyFocusTileIsAtCorrectEdge(
        IndividualConflictsDialogHWNDElement *this)
{
  int v1; // eax
  __int64 v3; // rax

  v1 = *((_DWORD *)this + 109);
  if ( v1 == 2 )
  {
    if ( *((_DWORD *)this + 107) >= *((_DWORD *)this + 105) )
    {
      return;
    }
    IndividualConflictsDialogHWNDElement::_SwapConflictTilesAndSetVisibility(
      this,
      *((struct DirectUI::Element **)this + 45),
      1u,
      *((struct DirectUI::Element **)this + 43),
      0);
    *((_DWORD *)this + 109) = 1;
    goto LABEL_7;
  }
  if ( v1 == 1 && *((_DWORD *)this + 107) > *((_DWORD *)this + 105) )
  {
    IndividualConflictsDialogHWNDElement::_SwapConflictTilesAndSetVisibility(
      this,
      *((struct DirectUI::Element **)this + 43),
      1u,
      *((struct DirectUI::Element **)this + 45),
      0);
    *((_DWORD *)this + 109) = 2;
LABEL_7:
    v3 = *((_QWORD *)this + 43);
    *((_QWORD *)this + 43) = *((_QWORD *)this + 45);
    *((_QWORD *)this + 45) = v3;
  }
}
