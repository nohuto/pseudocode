/*
 * XREFs of __scrt_uninitialize_thread_safe_statics @ 0x180060F30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall _scrt_uninitialize_thread_safe_statics()
{
  DeleteCriticalSection(&stru_18042BD80);
  if ( hHandle )
    CloseHandle(hHandle);
}
