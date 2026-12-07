/*
 * XREFs of ?_GetHandlerMultiSelectModel@CRegistryVerbsContextMenu@@AEAA?AW4MULTI_SELECT_MODEL@@IW4ACTIVATION_MODEL@@@Z
 * Callers:
 *     ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z
 * Callees:
 *     DSA_GetItemPtr
 */

__int64 __fastcall CRegistryVerbsContextMenu::_GetHandlerMultiSelectModel(__int64 a1, int a2, unsigned int a3)
{
  unsigned int v6; // ebx
  _QWORD *ItemPtr; // rax

  v6 = 2;
  if ( *((_QWORD *)DSA_GetItemPtr(*(HDSA *)(a1 + 144), a2) + 1) )
  {
    ItemPtr = DSA_GetItemPtr(*(HDSA *)(a1 + 144), a2);
    return (unsigned int)RegistryVerbs_GetHandlerMultiSelectModel(ItemPtr[1], a3);
  }
  return v6;
}
