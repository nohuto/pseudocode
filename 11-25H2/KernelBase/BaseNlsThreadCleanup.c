/*
 * XREFs of BaseNlsThreadCleanup @ 0x18003B954
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x18003AFE0 (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 */

char BaseNlsThreadCleanup()
{
  struct _TEB *v0; // rax
  HANDLE *NlsCache; // rbx

  v0 = NtCurrentTeb();
  if ( v0->NlsCache )
  {
    NlsCache = (HANDLE *)NtCurrentTeb()->NlsCache;
    v0 = (struct _TEB *)&gNlsProcessLocalCache;
    if ( NlsCache != &gNlsProcessLocalCache )
    {
      if ( NlsCache[1] )
        CloseHandle(NlsCache[1]);
      if ( *NlsCache )
      {
        NtClose(*NlsCache);
        *NlsCache = 0LL;
      }
      LOBYTE(v0) = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NlsCache);
    }
  }
  return (char)v0;
}
