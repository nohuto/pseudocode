/*
 * XREFs of ApiSetEditionProcessForegroundPriorityChanged
 * Callers:
 *     ?DeboostAllProcesses@ForegroundBoost@@YAXXZ
 *     ?SyncBoostAllProcesses@ForegroundBoost@@YAXXZ
 *     ForegroundBoost::_anonymous_namespace_::_SetForegroundPriority
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (*__fastcall ApiSetEditionProcessForegroundPriorityChanged(__int64 a1, unsigned int a2))(void)
{
  __int64 (*result)(void); // rax

  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 5304LL);
  if ( result )
  {
    result = (__int64 (*)(void))result();
    if ( (int)result >= 0 )
    {
      result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 5312LL);
      if ( result )
      {
        return (__int64 (*)(void))((__int64 (__fastcall *)(__int64, _QWORD))result)(a1, a2);
      }
    }
  }
  return result;
}
