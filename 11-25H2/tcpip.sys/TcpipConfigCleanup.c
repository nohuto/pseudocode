/*
 * XREFs of TcpipConfigCleanup
 * Callers:
 *     TcpipConfigStartup
 * Callees:
 *     <none>
 */

void TcpipConfigCleanup()
{
  PVOID v0; // rcx

  v0 = ProviderContext;
  if ( ProviderContext )
  {
    if ( *((_QWORD *)ProviderContext + 9) )
    {
      NmrDeregisterProvider(*((HANDLE *)ProviderContext + 9));
      NmrWaitForProviderDeregisterComplete(*((HANDLE *)ProviderContext + 9));
      v0 = ProviderContext;
      *((_QWORD *)ProviderContext + 9) = 0LL;
    }
    ExFreePoolWithTag(v0, 0);
    ProviderContext = 0LL;
  }
}
