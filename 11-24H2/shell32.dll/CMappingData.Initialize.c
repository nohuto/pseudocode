/*
 * XREFs of ?Initialize@CMappingData@@QEAAJW4CONFLICT_FILTER@@PEAUIConflictInterruptFilter@@PEAUIConflictDialogData@@PEAVCSafeElementProxy@@@Z
 * Callers:
 *     ?_InitializeModeData@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@PEAUIConflictInterruptFilter@@PEAUIConflictDialogData@@PEAVCSafeElementProxy@@@Z
 * Callees:
 *     ?_FreeData@CMappingData@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMappingData::Initialize(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebx

  *(_DWORD *)(a1 + 4) = a2;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, __int64, __int64, __int64, __int64, __int64))(*(_QWORD *)a3 + 24LL))(
         a3,
         a2,
         a1 + 16,
         a1 + 32,
         a1 + 40,
         a1 + 48,
         a1 + 24,
         a1 + 8,
         a1 + 52);
  if ( v4 < 0 )
  {
    CMappingData::_FreeData((LPVOID *)a1);
  }
  else
  {
    *(_BYTE *)a1 = 1;
  }
  return (unsigned int)v4;
}
