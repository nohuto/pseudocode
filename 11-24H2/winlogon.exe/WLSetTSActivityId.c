/*
 * XREFs of WLSetTSActivityId
 * Callers:
 *     ?UpdateTSActivityId@@YAHXZ
 *     WinMain
 * Callees:
 *     <none>
 */

void __fastcall WLSetTSActivityId(__int128 *a1)
{
  __int128 v2; // xmm1

  RtlAcquireResourceExclusive(&g_TSActivityIdLock, 1u);
  v2 = *a1;
  prevTSActivityId = g_TSActivityId;
  g_TSActivityId = v2;
  RtlReleaseResource(&g_TSActivityIdLock);
}
