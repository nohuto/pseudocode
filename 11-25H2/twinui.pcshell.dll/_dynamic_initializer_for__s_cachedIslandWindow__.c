/*
 * XREFs of _dynamic_initializer_for__s_cachedIslandWindow__
 * Callers:
 *     <none>
 * Callees:
 *     __tlregdtor
 */

__int64 dynamic_initializer_for__s_cachedIslandWindow__()
{
  *(_QWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 312LL) = 0LL;
  return _tlregdtor((__int64)dynamic_atexit_destructor_for__s_cachedIslandWindow__);
}
