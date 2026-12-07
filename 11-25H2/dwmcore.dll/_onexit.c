/*
 * XREFs of _onexit
 * Callers:
 *     atexit
 * Callees:
 *     _crt_atexit_0
 *     _register_onexit_function_0
 */

_onexit_t __cdecl onexit(_onexit_t Func)
{
  int v2; // eax
  int (*v3)(void); // rdx

  if ( Table._first == (_PVFV *)-1LL )
  {
    v2 = crt_atexit_0((_PVFV)Func);
  }
  else
  {
    v2 = register_onexit_function_0(&Table, Func);
  }
  v3 = 0LL;
  if ( !v2 )
  {
    return Func;
  }
  return v3;
}
