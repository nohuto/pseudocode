/*
 * XREFs of ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18017DC84
 * Callers:
 *     ?_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z @ 0x18035A540 (-_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z.c)
 *     ??$FindAncestorElement@VOperationTileElement@@@@YAPEAVOperationTileElement@@PEAVElement@DirectUI@@@Z @ 0x1803BA128 (--$FindAncestorElement@VOperationTileElement@@@@YAPEAVOperationTileElement@@PEAVElement@DirectUI.c)
 *     ?_MoveFocusToNextTile@COperationStatusTile@@AEAAX_N@Z @ 0x1803C5B90 (-_MoveFocusToNextTile@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_OnPageUpDown@OperationTileArea@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1803C634C (-_OnPageUpDown@OperationTileArea@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 *     ??$FindAncestorElement@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVElement@DirectUI@@@Z @ 0x1804A4034 (--$FindAncestorElement@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PE.c)
 * Callees:
 *     ?GetClassInfoW@OperationTileElement@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x18017DD00 (-GetClassInfoW@OperationTileElement@@UEAAPEAUIClassInfo@DirectUI@@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

struct DirectUI::Element *__fastcall _FindAncestorElement(
        struct DirectUI::Element *this,
        struct DirectUI::IClassInfo *a2)
{
  DirectUI::Element *i; // rbx
  struct DirectUI::IClassInfo *(__fastcall *v4)(OperationTileElement *__hidden); // rax
  struct DirectUI::IClassInfo *ClassInfoW; // rax

  for ( i = this; i; i = DirectUI::Element::GetParent(i) )
  {
    v4 = *(struct DirectUI::IClassInfo *(__fastcall **)(OperationTileElement *__hidden))(*(_QWORD *)i + 280LL);
    if ( v4 == OperationTileElement::GetClassInfoW )
      ClassInfoW = OperationTileElement::GetClassInfoW(i);
    else
      ClassInfoW = v4(i);
    if ( (*(unsigned __int8 (__fastcall **)(struct DirectUI::IClassInfo *, struct DirectUI::IClassInfo *))(*(_QWORD *)ClassInfoW + 80LL))(
           ClassInfoW,
           a2) )
    {
      break;
    }
  }
  return i;
}
