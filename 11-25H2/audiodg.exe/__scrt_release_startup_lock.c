/*
 * XREFs of __scrt_release_startup_lock
 * Callers:
 *     __scrt_common_main_seh
 * Callees:
 *     __scrt_is_ucrt_dll_in_use
 */

_BOOL8 __fastcall _scrt_release_startup_lock(char a1)
{
  _BOOL8 result; // rax

  result = _scrt_is_ucrt_dll_in_use();
  if ( result && !a1 )
  {
    _InterlockedExchange64(&_scrt_native_startup_lock, 0LL);
  }
  return result;
}
