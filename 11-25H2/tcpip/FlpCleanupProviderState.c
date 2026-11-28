/*
 * XREFs of FlpCleanupProviderState @ 0x140199B2C
 * Callers:
 *     Fl68Cleanup @ 0x1401A3100 (Fl68Cleanup.c)
 *     Fl48Cleanup @ 0x1401A3340 (Fl48Cleanup.c)
 *     Fl4tCleanup @ 0x1401A3520 (Fl4tCleanup.c)
 *     Fl6tCleanup @ 0x1401A3780 (Fl6tCleanup.c)
 *     FlRdmaCleanup @ 0x1401A4230 (FlRdmaCleanup.c)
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
