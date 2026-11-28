/*
 * XREFs of ?_IsSearchOnTextFilter@CDefView@@AEAAHXZ @ 0x1801CA8A8
 * Callers:
 *     ?_WordwheelHasMeaningfullyChanged@CDefView@@AEAAHPEBG0@Z @ 0x18021BC58 (-_WordwheelHasMeaningfullyChanged@CDefView@@AEAAHPEBG0@Z.c)
 *     ?FilterByText@CDefView@@UEAAJPEBG0@Z @ 0x1802E1980 (-FilterByText@CDefView@@UEAAJPEBG0@Z.c)
 *     ?_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802F22B4 (-_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x1802F6838 (-_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x180019728 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 */

__int64 __fastcall CDefView::_IsSearchOnTextFilter(struct IViewSettings **this)
{
  return IViewSettings_GetFolderFlags(this[173]) & 0x40000000;
}
