/*
 * XREFs of __scrt_uninitialize_thread_safe_statics
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall _scrt_uninitialize_thread_safe_statics()
{
  DeleteCriticalSection(&stru_1801D4DF0);
  if ( hHandle )
  {
    CloseHandle(hHandle);
  }
}
