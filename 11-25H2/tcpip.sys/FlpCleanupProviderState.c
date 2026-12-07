/*
 * XREFs of FlpCleanupProviderState
 * Callers:
 *     Fl48Cleanup
 *     Fl4tCleanup
 *     Fl68Cleanup
 *     Fl6tCleanup
 *     FlRdmaCleanup
 * Callees:
 *     <none>
 */

void __fastcall FlpCleanupProviderState(__int64 a1)
{
  if ( *(_BYTE *)a1 )
  {
    NetioFreeStackBlock(*(_QWORD *)(a1 + 648), 1112763462LL);
    IoFreeWorkItem(*(PIO_WORKITEM *)(a1 + 512));
  }
}
