/*
 * XREFs of ?RmpPartitionAddRemoveHost@@YAJPEAU_RM_PARTITION@@JK@Z
 * Callers:
 *     ?RmpActivityHostAllocateAndInitialize@@YAJPEAU_RM_SERVICE_GLOBALS@@PEAU_RM_PSM_HOST_INFO@@PEAU_HAM_APPLICATION@@KPEAPEAU_RM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?RmpPolicyResizeScratchBuffers@@YAJPEAU_RM_POLICY_WORK_BUFFER@@KK@Z
 */

__int64 __fastcall RmpPartitionAddRemoveHost(struct _RM_PARTITION *a1, int a2, int a3)
{
  int v3; // ecx
  __int64 result; // rax

  *((_DWORD *)a1 + 42) += a2;
  v3 = RmpPolicyResizeScratchBuffers((_RTL_BITMAP *)((char *)a1 + 120), *((_DWORD *)a1 + 42), a3);
  result = 0LL;
  if ( v3 < 0 )
  {
    return (unsigned int)v3;
  }
  return result;
}
