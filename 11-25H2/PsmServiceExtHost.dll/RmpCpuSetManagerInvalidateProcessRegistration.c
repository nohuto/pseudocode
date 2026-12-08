/*
 * XREFs of ?RmpCpuSetManagerInvalidateProcessRegistration@@YAXPEAU_RM_CPU_SET_MANAGER@@PEAU_RM_CPU_SET_PROCESS_REGISTRATION@@@Z
 * Callers:
 *     ?RmpCpuSetManagerInvalidateAllocation@@YAXPEAU_RM_CPU_SET_MANAGER@@PEAU_RM_CPU_SET_ALLOCATION@@@Z
 *     ?RmpCpuSetManagerReleaseProcessRegistrationEx@@YAXPEAU_RM_CPU_SET_MANAGER@@PEAU_RM_CPU_SET_PROCESS_REGISTRATION@@K@Z
 * Callees:
 *     ?RmpCpuSetManagerMarkProcessDirty@@YAXPEAU_RM_CPU_SET_MANAGER@@PEAU_RM_CPU_SET_PROCESS@@@Z
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 *     CempListEntryIsNull
 *     CempListEntryRemoveAndClear
 */

void __fastcall RmpCpuSetManagerInvalidateProcessRegistration(
        struct _RM_CPU_SET_MANAGER *a1,
        struct _RM_CPU_SET_PROCESS_REGISTRATION *a2)
{
  _LIST_ENTRY *v3; // rcx
  __int64 v4; // r8
  struct _RM_CPU_SET_MANAGER *v5; // r9
  _LIST_ENTRY *v6; // rcx
  char *v7; // r8

  if ( !(unsigned int)CempListEntryIsNull((_QWORD *)a2 + 11) )
  {
    CempListEntryRemoveAndClear(v3);
    --*(_DWORD *)(v4 + 60);
    RmpCpuSetManagerMarkProcessDirty(v5, (struct _RM_CPU_SET_PROCESS *)v4);
  }
  if ( !(unsigned int)CempListEntryIsNull((_QWORD *)a2 + 13) )
  {
    CempListEntryRemoveAndClear(v6);
    *((_QWORD *)a2 + 8) = 0LL;
    RmpObjectRelease(v7);
    RmpObjectRelease((char *)a2);
  }
}
