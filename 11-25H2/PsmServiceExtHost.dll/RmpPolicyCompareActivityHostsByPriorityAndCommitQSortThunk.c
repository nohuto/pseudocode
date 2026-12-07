/*
 * XREFs of ?RmpPolicyCompareActivityHostsByPriorityAndCommitQSortThunk@@YAHPEAXPEBX1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RmpPolicyCompareActivityHostsByPriorityAndCommitEx@@YAHPEAU_RM_POLICY_RECLAIM_CONTEXT@@PEBU_RM_ACTIVITY_HOST_METRICS@@1@Z
 */

// attributes: thunk
__int64 __fastcall RmpPolicyCompareActivityHostsByPriorityAndCommitQSortThunk(
        struct _RM_POLICY_RECLAIM_CONTEXT *a1,
        const struct _RM_ACTIVITY_HOST_METRICS *a2,
        const struct _RM_ACTIVITY_HOST_METRICS *a3)
{
  return RmpPolicyCompareActivityHostsByPriorityAndCommitEx(a1, a2, a3);
}
