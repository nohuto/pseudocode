/*
 * XREFs of IsAllocationOffered
 * Callers:
 *     ?FindBlockRun@VIDMM_LINEAR_POOL@@IEAAJ_KKE00W4VIDMM_BLOCK_RUN_CONSTRAINT@@PEAPEAU_VIDMM_POOL_BLOCK@@2PEA_K3@Z
 * Callees:
 *     <none>
 */

bool __fastcall IsAllocationOffered(void *a1)
{
  return *(_DWORD *)(*(_QWORD *)a1 + 312LL) != 4 && *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 416LL) + 8LL) == 2;
}
