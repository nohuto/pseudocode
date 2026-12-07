/*
 * XREFs of ?RmGameModeCpuSetManagerReleaseAllocation@@YAJPEAX0_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RmSrvCpuSetManagerReleaseAllocation@@YAJPEAU_RM_CPU_SET_CLIENT_CONTEXT@@_K@Z
 */

__int64 __fastcall RmGameModeCpuSetManagerReleaseAllocation(void *a1, _RTL_SRWLOCK **a2, unsigned __int64 a3)
{
  return RmSrvCpuSetManagerReleaseAllocation(a2, a3);
}
