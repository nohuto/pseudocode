/*
 * XREFs of ?Release@CHistoryCommand@@UEAAKXZ @ 0x1801BD350
 * Callers:
 *     ?Release@CHistoryCommand@@WBA@EAAKXZ @ 0x1802A84C0 (-Release@CHistoryCommand@@WBA@EAAKXZ.c)
 *     CHistoryCommand_CreateInstance @ 0x1802B01A0 (CHistoryCommand_CreateInstance.c)
 * Callees:
 *     ??_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z @ 0x180229EA0 (--_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CHistoryCommand::Release(CHistoryCommand *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CToggleRecyclePromptCommand::`vector deleting destructor'(this, 1u);
  return v1;
}
