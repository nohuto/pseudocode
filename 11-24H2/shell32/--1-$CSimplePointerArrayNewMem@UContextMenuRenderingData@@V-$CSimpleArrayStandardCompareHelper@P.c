/*
 * XREFs of ??1?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@QEAA@XZ @ 0x180235B3C
 * Callers:
 *     _CDefView::_DoContextMenuPopup_::_1_::dtor$15 @ 0x1805E8A34 (_CDefView--_DoContextMenuPopup_--_1_--dtor$15.c)
 *     _FileExplorerContextMenu::ShowOwnerDrawAppliedHMenu_::_1_::dtor$0 @ 0x1805EEF79 (_FileExplorerContextMenu--ShowOwnerDrawAppliedHMenu_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CSimplePointerArrayNewMem<ContextMenuRenderingData,CSimpleArrayStandardCompareHelper<ContextMenuRenderingData *>>::~CSimplePointerArrayNewMem<ContextMenuRenderingData,CSimpleArrayStandardCompareHelper<ContextMenuRenderingData *>>(
        _QWORD *a1)
{
  CSimplePointerArray<ContextMenuRenderingData,CTContainer_PolicyNewMem,CSimpleArrayStandardCompareHelper<ContextMenuRenderingData *>>::~CSimplePointerArray<ContextMenuRenderingData,CTContainer_PolicyNewMem,CSimpleArrayStandardCompareHelper<ContextMenuRenderingData *>>(a1);
}
