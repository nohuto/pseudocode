/*
 * XREFs of ?_ExecuteOnDisplay@COperationStatusTile@@AEAAXXZ @ 0x1803C37AC
 * Callers:
 *     ?OnDisplay@COperationStatusTile@@UEAAXXZ @ 0x1803BEC40 (-OnDisplay@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnInterrupting@COperationStatusTile@@UEAAXXZ @ 0x1803BF7C0 (-OnInterrupting@COperationStatusTile@@UEAAXXZ.c)
 * Callees:
 *     McTemplateU0qq_EtwEventWriteTransfer @ 0x1802FD980 (McTemplateU0qq_EtwEventWriteTransfer.c)
 *     ?DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z @ 0x180541F08 (-DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall COperationStatusTile::_ExecuteOnDisplay(DirectUI::Element **this)
{
  int ChildElementCount; // ebx
  struct DirectUI::Element *Parent; // rax
  __int64 v4; // rcx

  ChildElementCount = 0;
  if ( (int)DirectUI::Element::SetVisible(this[19], 1) >= 0 && DirectUI::Element::GetLayoutPos(this[19]) != 1 )
    DirectUI::Element::SetLayoutPos(this[19], 1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    Parent = DirectUI::Element::GetParent(this[19]);
    if ( Parent )
      ChildElementCount = DUI_GetChildElementCount(Parent);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0qq_EtwEventWriteTransfer(
        v4,
        &OperationManager_TileAdded_Info,
        *((unsigned int *)this + 24),
        ChildElementCount);
  }
  (**(void (__fastcall ***)(DirectUI::Element *, unsigned __int64))this[45])(
    this[45],
    (unsigned __int64)(this + 3) & -(__int64)(this != 0LL));
  (*(void (__fastcall **)(DirectUI::Element *))(*(_QWORD *)this[45] + 40LL))(this[45]);
}
