/*
 * XREFs of ?PreProcessInkFeedbackCommand_NoLock@HideInkCursorProvider@@UEAAJW4INK_FEEDBACK_COMMAND@@PEBXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ValidatePointer@HideInkCursorProvider@@AEBAJI@Z
 */

__int64 __fastcall HideInkCursorProvider::PreProcessInkFeedbackCommand_NoLock(
        HideInkCursorProvider *a1,
        int a2,
        unsigned int *a3,
        int a4)
{
  if ( (unsigned int)(a2 - 3) >= 2 )
  {
    return 3221225659LL;
  }
  if ( a4 == 4 )
  {
    return HideInkCursorProvider::ValidatePointer(a1, *a3);
  }
  return 3221225485LL;
}
