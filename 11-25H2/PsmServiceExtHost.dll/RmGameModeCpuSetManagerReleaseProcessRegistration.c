/*
 * XREFs of ?RmGameModeCpuSetManagerReleaseProcessRegistration@@YAJPEAX0_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RmSrvCpuSetManagerReleaseProcessRegistration@@YAJPEAU_RM_CPU_SET_CLIENT_CONTEXT@@_K@Z
 */

__int64 __fastcall RmGameModeCpuSetManagerReleaseProcessRegistration(
        void *a1,
        struct _RM_CPU_SET_MANAGER **a2,
        unsigned __int64 a3)
{
  return RmSrvCpuSetManagerReleaseProcessRegistration(a2, a3);
}
