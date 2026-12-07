/*
 * XREFs of NvmeNamespaceWaitForRemoveLock
 * Callers:
 *     NvmeNamespaceDeleteDeviceIrp
 *     NvmeNamespaceDisableDeviceIrp
 *     NvmeNamespaceSurpriseRemovalIrp
 * Callees:
 *     NvmeNamespaceWaitForOutstandingIoComplete
 *     StorEtwNvmeNamespaceEvent
 */

__int64 __fastcall NvmeNamespaceWaitForRemoveLock(__int64 a1)
{
  int v2; // edx
  __int64 v3; // rcx

  ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 120));
  if ( (*(_QWORD *)(*(_QWORD *)(a1 + 16) + 968LL) & 1) == 0 )
  {
    return 0LL;
  }
  v2 = 2;
  if ( *(_DWORD *)(a1 + 96) != 5 )
  {
    v2 = 5;
  }
  if ( NvmeNamespaceWaitForOutstandingIoComplete(a1, v2) )
  {
    return 0LL;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 1288LL);
  if ( v3 )
  {
    *(_DWORD *)(v3 + 48) |= 1u;
  }
  StorEtwNvmeNamespaceEvent(
    a1,
    1,
    3,
    (__int64)L"Namespace wait for remove lock timed out",
    (void *)&word_140155058,
    0,
    (void *)&word_140155058,
    0,
    (void *)&word_140155058,
    0,
    (void *)&word_140155058,
    0,
    (void *)&word_140155058,
    0,
    (void *)&word_140155058,
    0,
    (void *)&word_140155058,
    0,
    (void *)&word_140155058,
    0);
  return 3221225653LL;
}
