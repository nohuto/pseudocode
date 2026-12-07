/*
 * XREFs of ApiSetEditionEdgyResetCurrentFrame
 * Callers:
 *     ?DoContactVisualizationAndGenerateMessages@CTouchProcessor@@AEAAHPEBURIMCOMPLETEFRAME@@PEBUCPointerInputFrame@@PEAXHHH@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (*ApiSetEditionEdgyResetCurrentFrame())(void)
{
  __int64 (*result)(void); // rax

  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 6704LL);
  if ( result )
  {
    result = (__int64 (*)(void))result();
    if ( (int)result >= 0 )
    {
      result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 6712LL);
      if ( result )
      {
        return (__int64 (*)(void))result();
      }
    }
  }
  return result;
}
