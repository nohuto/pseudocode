/*
 * XREFs of __scrt_uninitialize_thread_safe_statics @ 0x180112A80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall _scrt_uninitialize_thread_safe_statics()
{
  DeleteCriticalSection(&stru_1804CE460);
  if ( hHandle )
    CloseHandle(hHandle);
}
