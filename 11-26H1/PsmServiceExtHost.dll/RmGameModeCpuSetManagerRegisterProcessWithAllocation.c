/*
 * XREFs of ?RmGameModeCpuSetManagerRegisterProcessWithAllocation@@YAJPEAX00_KPEA_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RmSrvCpuSetManagerRegisterProcessWithAllocation@@YAJPEAU_RM_CPU_SET_CLIENT_CONTEXT@@PEAX_KPEA_K@Z
 */

__int64 __fastcall RmGameModeCpuSetManagerRegisterProcessWithAllocation(
        void *a1,
        _RTL_SRWLOCK **a2,
        void *a3,
        unsigned __int64 a4,
        unsigned __int64 *a5)
{
  return RmSrvCpuSetManagerRegisterProcessWithAllocation(a2, a3, a4, a5);
}
