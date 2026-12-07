/*
 * XREFs of ?Release@CHistoryCommand@@UEAAKXZ
 * Callers:
 *     ?Release@CHistoryCommand@@WBA@EAAKXZ
 *     CHistoryCommand_CreateInstance
 * Callees:
 *     ??_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z
 */

__int64 __fastcall CHistoryCommand::Release(CHistoryCommand *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
  {
    CToggleRecyclePromptCommand::`vector deleting destructor'(this, 1);
  }
  return v1;
}
