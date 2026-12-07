/*
 * XREFs of AreHashesEqual
 * Callers:
 *     ?AnyHashPresentInCurrent@CMonitorTopology@@QEAA_NAEBUMonitorId@1@@Z
 *     ?Compare@MonitorId@CMonitorTopology@@SA_NAEBU12@0@Z
 *     ?ContainsHash@MonitorId@CMonitorTopology@@QEBA_NAEBUD3DKMT_HASH@@PEAI@Z
 *     ?ValidateTopology@CMonitorTopology@@SAXPEBV1@@Z
 * Callees:
 *     <none>
 */

bool __fastcall AreHashesEqual(const void *a1, const void *a2)
{
  return RtlCompareMemory(a1, a2, 0x14uLL) == 20;
}
