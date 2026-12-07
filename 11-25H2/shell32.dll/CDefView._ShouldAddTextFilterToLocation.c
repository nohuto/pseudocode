/*
 * XREFs of ?_ShouldAddTextFilterToLocation@CDefView@@AEAAHXZ
 * Callers:
 *     ?_FilterItems@CDefView@@AEAAXHW4FILTER_OPERATION_FLAGS@@@Z
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z
 */

__int64 __fastcall CDefView::_ShouldAddTextFilterToLocation(CDefView *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( *((_QWORD *)this + 79)
    || (IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 173)) & 0x40000000) != 0 )
  {
    return 1;
  }
  return v1;
}
