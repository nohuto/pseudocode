/*
 * XREFs of ?RmpResourceSetIsCommitSaveEligible@@YAEPEBU_ResourceSetInfo@ExecutionModel@@@Z
 * Callers:
 *     ?AcquireInternalResources@ResourceSet@ExecutionModel@@QEAAJXZ
 *     ?ProcessPendingRequestList@ResourceSet@ExecutionModel@@SAJPEAU_RM_SERVICE_GLOBALS@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall RmpResourceSetIsCommitSaveEligible(const struct ExecutionModel::_ResourceSetInfo *a1)
{
  return ((*((_BYTE *)a1 + 40) & 0x10) != 0 || *(_DWORD *)a1 == 13 || ((*(_DWORD *)a1 - 36) & 0xFFFFFFFB) == 0)
      && (*((_BYTE *)a1 + 42) & 0x40) == 0;
}
