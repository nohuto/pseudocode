/*
 * XREFs of ??$element_cast@VConflictItemTile@@@@YAPEAVConflictItemTile@@PEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ
 *     ?LaunchConflictDialog@COperationStatusTile@@UEAAJXZ
 *     ?s_CreateInstance@ConflictItemTile@@SAJAEBVCDUIResourceManager@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PEAVCollectedConflictTelemetry@@PEAVElement@DirectUI@@PEAKPEAPEAV89@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall element_cast<ConflictItemTile>(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rax

  v1 = 0LL;
  if ( a1 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v3 + 80LL))(
           v3,
           ConflictItemTile::s_pClassInfo) )
    {
      return a1;
    }
  }
  return v1;
}
