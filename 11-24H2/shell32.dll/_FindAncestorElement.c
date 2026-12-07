/*
 * XREFs of ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z
 * Callers:
 *     ??$FindAncestorElement@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVElement@DirectUI@@@Z
 *     ??$FindAncestorElement@VOperationTileElement@@@@YAPEAVOperationTileElement@@PEAVElement@DirectUI@@@Z
 *     ?_MoveFocusToNextTile@COperationStatusTile@@AEAAX_N@Z
 *     ?_OnPageUpDown@OperationTileArea@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z
 *     ?_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z
 * Callees:
 *     ?GetClassInfoW@OperationTileElement@@UEAAPEAUIClassInfo@DirectUI@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct DirectUI::Element *__fastcall _FindAncestorElement(
        struct DirectUI::Element *this,
        struct DirectUI::IClassInfo *a2)
{
  OperationTileElement *i; // rbx
  struct DirectUI::IClassInfo *(__fastcall *v4)(OperationTileElement *); // rax
  struct DirectUI::IClassInfo *ClassInfoW; // rax

  for ( i = this; i; i = (OperationTileElement *)DirectUI::Element::GetParent((__int64)i) )
  {
    v4 = *(struct DirectUI::IClassInfo *(__fastcall **)(OperationTileElement *))(*(_QWORD *)i + 280LL);
    if ( v4 == OperationTileElement::GetClassInfoW )
    {
      ClassInfoW = OperationTileElement::GetClassInfoW(i);
    }
    else
    {
      ClassInfoW = v4(i);
    }
    if ( (*(unsigned __int8 (__fastcall **)(struct DirectUI::IClassInfo *, struct DirectUI::IClassInfo *))(*(_QWORD *)ClassInfoW + 80LL))(
           ClassInfoW,
           a2) )
    {
      break;
    }
  }
  return i;
}
