/*
 * XREFs of _raise_excf
 * Callers:
 *     _handle_errorf
 * Callees:
 *     _raise_exc_ex
 */

__int64 __fastcall raise_excf(unsigned __int64 a1, unsigned __int64 *a2, char a3, int a4, _DWORD *a5, _DWORD *a6)
{
  return raise_exc_ex(a1, a2, a3, a4, a5, a6, 1);
}
