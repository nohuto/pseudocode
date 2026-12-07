/*
 * XREFs of ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z
 * Callers:
 *     ?_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z
 * Callees:
 *     ?_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z
 *     ?_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA?AW4ACTIVATION_MODEL@@I@Z
 *     ?_GetHandlerMultiSelectModel@CRegistryVerbsContextMenu@@AEAA?AW4MULTI_SELECT_MODEL@@IW4ACTIVATION_MODEL@@@Z
 *     ?_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ
 */

__int64 __fastcall CRegistryVerbsContextMenu::_SupportsSelectionMode(CRegistryVerbsContextMenu *this, int i)
{
  unsigned int v4; // ebx
  unsigned int ItemCount; // esi
  unsigned int HandlerActivationModel; // r14d
  unsigned int HandlerMultiSelectModel; // eax
  unsigned int v8; // edi
  unsigned int v9; // ebp

  v4 = 1;
  ItemCount = CRegistryVerbsContextMenu::_GetItemCount(this);
  HandlerActivationModel = CRegistryVerbsContextMenu::_GetHandlerActivationModel((__int64)this, i);
  HandlerMultiSelectModel = CRegistryVerbsContextMenu::_GetHandlerMultiSelectModel(
                              (__int64)this,
                              i,
                              HandlerActivationModel);
  v8 = 0;
  v9 = HandlerMultiSelectModel;
  if ( !HandlerMultiSelectModel )
  {
    LOBYTE(v8) = ItemCount == 1;
    return v8;
  }
  if ( !(unsigned int)_PredictReasonableImpact(ItemCount, HandlerMultiSelectModel, HandlerActivationModel) )
  {
    return v8;
  }
  if ( ItemCount > 1 && !HandlerActivationModel && v9 != 2 )
  {
    return (unsigned int)CRegistryVerbsContextMenu::_AreSelectionCommandsUniform((HDSA *)this, i, ItemCount) != 0;
  }
  return v4;
}
