/*
 * XREFs of EditionNotifyShellLanguageHook
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxCallHook@@YAHH_K_JH@Z
 */

_QWORD *__fastcall EditionNotifyShellLanguageHook(__int64 a1, __int64 a2, int a3)
{
  _QWORD *result; // rax
  __int64 v6; // rcx

  if ( !a3
    || (result = (_QWORD *)W32GetUserSessionState(a1), result[1910] != a2)
    && (result = (_QWORD *)W32GetUserSessionState(v6), a1 != result[2480]) )
  {
    result = *(_QWORD **)(a1 + 512);
    if ( ((*(_DWORD *)(a1 + 728) | *(_DWORD *)(*result + 16LL)) & 0x800) != 0 )
    {
      *(_QWORD *)(W32GetUserSessionState(*result) + 15280) = a2;
      return (_QWORD *)xxxCallHook(8LL, 0LL, a2, 10);
    }
  }
  return result;
}
