/*
 * XREFs of _onexit_0
 * Callers:
 *     atexit
 * Callees:
 *     __dllonexit_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lock_0
 *     _unlock_0
 */

_onexit_t __cdecl onexit_0(_onexit_t Func)
{
  int (*v3)(void); // rbx
  void *v4; // [rsp+38h] [rbp+10h] BYREF
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0LL;
  v4 = _onexitbegin;
  if ( _onexitbegin == (void *)-1LL )
  {
    return (_onexit_t)((__int64 (*)(void))_onexit)();
  }
  lock_0(8LL);
  v4 = _onexitbegin;
  v5 = _onexitend;
  v3 = (int (*)(void))_dllonexit_0((__int64)Func, (__int64)&v4, (__int64)&v5);
  _onexitbegin = v4;
  _onexitend = v5;
  unlock_0(8LL);
  return v3;
}
