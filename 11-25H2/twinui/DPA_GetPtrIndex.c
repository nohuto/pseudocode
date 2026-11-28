/*
 * XREFs of DPA_GetPtrIndex @ 0x18037BD00
 * Callers:
 *     ?GetNextImmersiveMonitor@CImmersiveMonitorManager@@EEAAJW4IMMERSIVE_MONITOR_MOVE_DIRECTION@@PEAUIImmersiveMonitor@@PEAPEAU3@@Z @ 0x180272540 (-GetNextImmersiveMonitor@CImmersiveMonitorManager@@EEAAJW4IMMERSIVE_MONITOR_MOVE_DIRECTION@@PEAU.c)
 * Callees:
 *     <none>
 */

int __stdcall DPA_GetPtrIndex(HDPA hdpa, const void *p)
{
  __int64 v2; // r9
  const void **v3; // r8
  unsigned __int64 v4; // rcx

  if ( hdpa )
  {
    v2 = *((_QWORD *)hdpa + 1);
    if ( v2 )
    {
      v3 = (const void **)*((_QWORD *)hdpa + 1);
      v4 = v2 + 8LL * *(int *)hdpa;
      while ( (unsigned __int64)v3 < v4 )
      {
        if ( *v3 == p )
          return ((__int64)v3 - v2) >> 3;
        ++v3;
      }
    }
  }
  return -1;
}
