/*
 * XREFs of ?_IsSearchOnTextFilter@CDefView@@AEAAHXZ @ 0x1801D0858
 * Callers:
 *     ?_WordwheelHasMeaningfullyChanged@CDefView@@AEAAHPEBG0@Z @ 0x1802298A8 (-_WordwheelHasMeaningfullyChanged@CDefView@@AEAAHPEBG0@Z.c)
 *     ?FilterByText@CDefView@@UEAAJPEBG0@Z @ 0x1802DD320 (-FilterByText@CDefView@@UEAAJPEBG0@Z.c)
 *     ?_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802EB414 (-_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x1802EF700 (-_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800A4BB8 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 */

__int64 __fastcall CDefView::_IsSearchOnTextFilter(struct IViewSettings **this)
{
  return IViewSettings_GetFolderFlags(this[173]) & 0x40000000;
}
