/*
 * XREFs of __scrt_uninitialize_thread_safe_statics @ 0x180236DD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall _scrt_uninitialize_thread_safe_statics()
{
  DeleteCriticalSection(&stru_1807436E8);
  if ( hHandle )
    CloseHandle(hHandle);
}
