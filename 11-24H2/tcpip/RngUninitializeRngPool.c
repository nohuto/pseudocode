/*
 * XREFs of RngUninitializeRngPool @ 0x14015A22C
 * Callers:
 *     TcpCleanupPartitionModule @ 0x140151CE0 (TcpCleanupPartitionModule.c)
 *     IppCleanupRouteManager @ 0x140179480 (IppCleanupRouteManager.c)
 * Callees:
 *     <none>
 */

void __fastcall RngUninitializeRngPool(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
    *a1 = 0LL;
  }
}
