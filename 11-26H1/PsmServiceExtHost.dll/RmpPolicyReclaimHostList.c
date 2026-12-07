/*
 * XREFs of ?RmpPolicyReclaimHostList@@YAXPEAU_RM_POLICY_WORK_BUFFER@@W4_RM_REVOKE_POLICY@@W4_RM_REVOKE_REASON_INTERNAL@@PEAU_RM_ACTIVITY_HOST_REMEDIATION_GROUP@@@Z
 * Callers:
 *     ?RmpMemoryMonitorGenerateHostListAndRevoke@@YAKPEAU_RM_PARTITION@@W4_RM_ACTIVITY_HOST_METRIC@@_KW4_RM_REVOKE_POLICY@@W4_RM_REVOKE_REASON_INTERNAL@@PEAU_RM_ACTIVITY_HOST_REMEDIATION_GROUP@@@Z
 *     ?RmpPolicyRevokeResourceSetsForAcquire@@YAXPEAU_RM_INTERNAL_RESOURCE_REVOKE_CONTEXT@@@Z
 * Callees:
 *     ?RmpActivityHostAddToRemediationGroup@@YAXPEAU_RM_ACTIVITY_HOST@@PEAU_RM_ACTIVITY_HOST_REMEDIATION_GROUP@@@Z
 *     ?RmpActivityHostDecommitOfferedMemory@@YAJPEAU_RM_ACTIVITY_HOST@@PEAU_RM_OFFERED_DECOMMIT_INFO@@@Z
 *     ?RmpActivityHostRevokeResourceSets@@YAXPEAU_RM_ACTIVITY_HOST@@W4_RM_REVOKE_POLICY@@W4_RM_REVOKE_REASON_INTERNAL@@@Z
 *     ?RmpOfferedDecommitInfoInitialize@@YAXPEAU_RM_ACTIVITY_HOST@@_KKKPEAU_RM_OFFERED_DECOMMIT_INFO@@@Z
 *     __security_check_cookie
 */

void __fastcall RmpPolicyReclaimHostList(__int64 a1, int a2, int a3, struct _RM_ACTIVITY_HOST_REMEDIATION_GROUP *a4)
{
  __int64 v4; // rbx
  __int64 v9; // rax
  struct _RM_ACTIVITY_HOST *v10; // r11
  struct _RM_ACTIVITY_HOST *v11; // r11
  __int128 i; // [rsp+30h] [rbp-48h] BYREF
  __int64 v13; // [rsp+40h] [rbp-38h]

  v4 = 0LL;
  v13 = 0LL;
  for ( i = 0LL; (unsigned int)v4 < *(_DWORD *)(a1 + 40); v4 = (unsigned int)(v4 + 1) )
  {
    v9 = *(_QWORD *)(a1 + 8);
    v10 = *(struct _RM_ACTIVITY_HOST **)(v9 + 24 * v4 + 8);
    if ( *(_DWORD *)(v9 + 24 * v4 + 16) == 1 )
    {
      RmpOfferedDecommitInfoInitialize(
        v10,
        *(_QWORD *)(v9 + 24 * v4),
        0,
        *(_DWORD *)(v9 + 24 * v4 + 20) & 1,
        (struct _RM_OFFERED_DECOMMIT_INFO *)&i);
      RmpActivityHostDecommitOfferedMemory(v11, (struct _RM_OFFERED_DECOMMIT_INFO *)&i);
    }
    else
    {
      if ( a4 )
      {
        RmpActivityHostAddToRemediationGroup(*(struct _RM_ACTIVITY_HOST **)(v9 + 24 * v4 + 8), a4);
      }
      RmpActivityHostRevokeResourceSets((__int64)v10, a2, a3);
    }
  }
}
