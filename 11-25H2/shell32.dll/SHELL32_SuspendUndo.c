/*
 * XREFs of SHELL32_SuspendUndo
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SHELL32_SuspendUndo(int a1)
{
  __int64 result; // rax

  if ( a1 )
  {
    result = (unsigned int)(s_fUndoSuspended + 1);
  }
  else
  {
    result = (unsigned int)(s_fUndoSuspended - 1);
  }
  s_fUndoSuspended = result;
  if ( (int)result < 0 )
  {
    s_fUndoSuspended = 0;
  }
  return result;
}
