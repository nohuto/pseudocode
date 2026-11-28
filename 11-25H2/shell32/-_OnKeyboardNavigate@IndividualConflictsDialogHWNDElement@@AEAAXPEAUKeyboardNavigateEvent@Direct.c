/*
 * XREFs of ?_OnKeyboardNavigate@IndividualConflictsDialogHWNDElement@@AEAAXPEAUKeyboardNavigateEvent@DirectUI@@@Z @ 0x1804AE240
 * Callers:
 *     ?OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804A7E40 (-OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileElement@@K@Z @ 0x1801BB3D0 (-_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileEle.c)
 *     ??$FindAncestorElement@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVElement@DirectUI@@@Z @ 0x1804A4034 (--$FindAncestorElement@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PE.c)
 *     ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVElement@DirectUI@@@Z @ 0x1804AC324 (-_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall IndividualConflictsDialogHWNDElement::_OnKeyboardNavigate(
        IndividualConflictsDialogHWNDElement *this,
        struct DirectUI::KeyboardNavigateEvent *a2)
{
  _DWORD *v2; // rsi
  struct DirectUI::Element *v5; // rdi
  char v6; // r14
  unsigned int v7; // eax
  unsigned int v8; // edx
  int v9; // eax
  char v10; // r8
  DirectUI::Element *v11; // rcx
  struct IndividualConflictTileElement *ConflictTileElement; // rax
  struct DirectUI::Element *Ancestor; // rbx
  struct DirectUI::Element *v14; // [rsp+50h] [rbp+30h] BYREF

  v2 = (_DWORD *)((char *)a2 + 32);
  v14 = 0LL;
  v5 = 0LL;
  v6 = 0;
  if ( DirectUI::Element::IsDescendent(*((DirectUI::Element **)this + 44), *(struct DirectUI::Element **)a2) )
  {
    if ( *v2 == 1 )
    {
      v8 = *((_DWORD *)this + 102) - 1;
    }
    else
    {
      if ( *v2 != 3 )
      {
        switch ( *v2 )
        {
          case 8:
            v10 = 1;
            break;
          case 9:
            if ( DirectUI::Element::GetEnabled(*((DirectUI::Element **)this + 40)) )
              v5 = (struct DirectUI::Element *)*((_QWORD *)this + 40);
            goto LABEL_40;
          case 0xA:
            v10 = 0;
            break;
          default:
            switch ( *v2 )
            {
              case 0xB:
                if ( DirectUI::Element::GetEnabled(*((DirectUI::Element **)this + 49)) )
                  v5 = (struct DirectUI::Element *)*((_QWORD *)this + 49);
                else
                  v5 = (struct DirectUI::Element *)*((_QWORD *)this + 47);
LABEL_40:
                if ( v5 )
                {
                  *((_BYTE *)a2 + 16) = 1;
                  if ( *((_BYTE *)a2 + 36) )
                  {
                    (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v5 + 168LL))(v5);
                    if ( v6 )
                    {
                      Ancestor = FindAncestorElement<IndividualConflictTileElement>(v5);
                      *((_BYTE *)Ancestor + 301) = 1;
                      DirectUI::Element::EnsureVisible(Ancestor);
                      *((_BYTE *)Ancestor + 301) = 0;
                    }
                  }
                }
                return;
              case 0xC:
                v9 = *((_DWORD *)this + 107);
                v8 = v9 - 1;
                if ( !v9 )
                  v8 = 0;
                break;
              case 0xE:
                v7 = *((_DWORD *)this + 107);
                v8 = v7 + 1;
                if ( v7 >= *((_DWORD *)this + 102) - 1 )
                  v8 = *((_DWORD *)this + 102) - 1;
                break;
              default:
                return;
            }
            goto LABEL_26;
        }
        v8 = *((_DWORD *)this + 107);
LABEL_27:
        IndividualConflictsDialogHWNDElement::_EnsureConflictItemIsRealizedForKeyFocus(this, v8, v10, &v14);
        v5 = v14;
        v6 = 1;
        goto LABEL_40;
      }
      v8 = 0;
    }
LABEL_26:
    v10 = *((_BYTE *)this + 432);
    goto LABEL_27;
  }
  if ( *(_QWORD *)a2 == *((_QWORD *)this + 40) && *v2 == 11
    || (v11 = (DirectUI::Element *)*((_QWORD *)this + 49), *(DirectUI::Element **)a2 == v11) && *v2 == 9
    || !DirectUI::Element::GetEnabled(v11) && *(_QWORD *)a2 == *((_QWORD *)this + 47) && *v2 == 9 )
  {
    if ( *((_DWORD *)this + 102) )
    {
      ConflictTileElement = IndividualConflictsDialogHWNDElement::_GetConflictTileElement(this, *((_DWORD *)this + 107));
      if ( *((_BYTE *)this + 432) )
        v5 = (struct DirectUI::Element *)*((_QWORD *)ConflictTileElement + 26);
      else
        v5 = (struct DirectUI::Element *)*((_QWORD *)ConflictTileElement + 27);
    }
    goto LABEL_40;
  }
}
