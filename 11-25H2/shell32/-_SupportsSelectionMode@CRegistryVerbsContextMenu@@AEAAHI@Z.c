/*
 * XREFs of ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1800D3BB8
 * Callers:
 *     ?_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z @ 0x1800D396C (-_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z.c)
 * Callees:
 *     ?_GetHandlerMultiSelectModel@CRegistryVerbsContextMenu@@AEAA?AW4MULTI_SELECT_MODEL@@IW4ACTIVATION_MODEL@@@Z @ 0x1800D3C78 (-_GetHandlerMultiSelectModel@CRegistryVerbsContextMenu@@AEAA-AW4MULTI_SELECT_MODEL@@IW4ACTIVATIO.c)
 *     ?_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA?AW4ACTIVATION_MODEL@@I@Z @ 0x1800D3CEC (-_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA-AW4ACTIVATION_MODEL@@I@Z.c)
 *     ?_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ @ 0x1800D3F98 (-_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ.c)
 *     ?_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z @ 0x1803B69B8 (-_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_SupportsSelectionMode(CRegistryVerbsContextMenu *this, unsigned int i)
{
  unsigned int v4; // ebx
  unsigned int ItemCount; // esi
  __int64 HandlerActivationModel; // r14
  unsigned int HandlerMultiSelectModel; // eax
  unsigned int v8; // edi
  unsigned int v9; // ebp

  v4 = 1;
  ItemCount = CRegistryVerbsContextMenu::_GetItemCount(this);
  HandlerActivationModel = (unsigned int)CRegistryVerbsContextMenu::_GetHandlerActivationModel(this, i);
  HandlerMultiSelectModel = CRegistryVerbsContextMenu::_GetHandlerMultiSelectModel(this, i, HandlerActivationModel);
  v8 = 0;
  v9 = HandlerMultiSelectModel;
  if ( !HandlerMultiSelectModel )
  {
    LOBYTE(v8) = ItemCount == 1;
    return v8;
  }
  if ( !(unsigned int)_PredictReasonableImpact(ItemCount, HandlerMultiSelectModel, (unsigned int)HandlerActivationModel) )
    return v8;
  if ( ItemCount > 1 && !(_DWORD)HandlerActivationModel && v9 != 2 )
    return (unsigned int)CRegistryVerbsContextMenu::_AreSelectionCommandsUniform(this, i, ItemCount) != 0;
  return v4;
}
