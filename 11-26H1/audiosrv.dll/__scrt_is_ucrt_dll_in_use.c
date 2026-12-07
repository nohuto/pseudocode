/*
 * XREFs of __scrt_is_ucrt_dll_in_use
 * Callers:
 *     __scrt_acquire_startup_lock
 *     __scrt_dllmain_after_initialize_c
 *     __scrt_dllmain_exception_filter
 *     __scrt_dllmain_uninitialize_c
 *     __scrt_initialize_onexit_tables
 *     __scrt_release_startup_lock
 * Callees:
 *     <none>
 */

_BOOL8 _scrt_is_ucrt_dll_in_use()
{
  return _scrt_ucrt_dll_is_in_use != 0;
}
