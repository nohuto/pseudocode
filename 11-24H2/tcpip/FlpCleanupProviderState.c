/*
 * XREFs of FlpCleanupProviderState @ 0x140199CDC
 * Callers:
 *     Fl68Cleanup @ 0x1401A32B0 (Fl68Cleanup.c)
 *     Fl48Cleanup @ 0x1401A34F0 (Fl48Cleanup.c)
 *     Fl4tCleanup @ 0x1401A36D0 (Fl4tCleanup.c)
 *     Fl6tCleanup @ 0x1401A3930 (Fl6tCleanup.c)
 *     FlRdmaCleanup @ 0x1401A43E0 (FlRdmaCleanup.c)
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
