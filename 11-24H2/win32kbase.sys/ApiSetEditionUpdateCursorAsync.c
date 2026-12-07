/*
 * XREFs of ApiSetEditionUpdateCursorAsync
 * Callers:
 *     ?MoveMouseWindowManagement@CMouseProcessor@@QEAAXW4_GenerateMoveOptions@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (*ApiSetEditionUpdateCursorAsync())(void)
{
  __int64 (*result)(void); // rax

  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 7152LL);
  if ( result )
  {
    result = (__int64 (*)(void))result();
    if ( (int)result >= 0 )
    {
      result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 7160LL);
      if ( result )
      {
        return (__int64 (*)(void))result();
      }
    }
  }
  return result;
}
