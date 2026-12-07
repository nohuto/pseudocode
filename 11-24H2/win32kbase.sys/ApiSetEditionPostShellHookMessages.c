/*
 * XREFs of ApiSetEditionPostShellHookMessages
 * Callers:
 *     ?SpiSetFilterKeys@@YAHKPEAXHHPEAH@Z
 *     ?SpiSetStickyKeys@@YAHKPEAXHHPEAH@Z
 *     ?SpiSetToggleKeys@@YAHKPEAXHHPEAH@Z
 * Callees:
 *     _guard_dispatch_icall
 *     EditionPostShellHookMessages
 */

__int64 (*__fastcall ApiSetEditionPostShellHookMessages(__int64 a1, __int64 a2, __int64 a3, __int64 a4))(void)
{
  __int64 (*result)(void); // rax
  __int64 v8; // rcx

  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 3240LL);
  if ( result )
  {
    result = (__int64 (*)(void))result();
    if ( (int)result >= 0 )
    {
      return (__int64 (*)(void))EditionPostShellHookMessages(v8, a2, a3, a4);
    }
  }
  return result;
}
