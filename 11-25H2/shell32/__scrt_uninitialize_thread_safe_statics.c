/*
 * XREFs of __scrt_uninitialize_thread_safe_statics @ 0x180233680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall _scrt_uninitialize_thread_safe_statics()
{
  DeleteCriticalSection(&stru_18075E828);
  if ( hHandle )
    CloseHandle(hHandle);
}
