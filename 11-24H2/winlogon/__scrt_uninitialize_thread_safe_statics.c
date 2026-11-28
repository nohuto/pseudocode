/*
 * XREFs of __scrt_uninitialize_thread_safe_statics @ 0x140066010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall _scrt_uninitialize_thread_safe_statics()
{
  DeleteCriticalSection(&stru_1400E3DE8);
  if ( hHandle )
    CloseHandle(hHandle);
}
