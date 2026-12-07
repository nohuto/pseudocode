/*
 * XREFs of ?RmGameModeCpuSetManagerCreateClientContext@@YAJPEAXKPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RmSrvCpuSetManagerCreateClientContext@@YAJPEAU_RM_SERVICE_GLOBALS@@KPEAPEAX@Z
 */

// attributes: thunk
__int64 __fastcall RmGameModeCpuSetManagerCreateClientContext(
        struct _RM_SERVICE_GLOBALS *a1,
        int a2,
        struct _RM_CPU_SET_CLIENT_CONTEXT **a3)
{
  return RmSrvCpuSetManagerCreateClientContext(a1, a2, a3);
}
