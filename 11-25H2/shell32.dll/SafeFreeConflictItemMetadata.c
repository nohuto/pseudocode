/*
 * XREFs of SafeFreeConflictItemMetadata
 * Callers:
 *     ?_ProcessRequestItem@CConflictDialogData@@AEAAXK@Z
 *     ?GetConflictFilterMapping@CConflictInterrupt@@UEAAJW4CONFLICT_FILTER@@PEAPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@PEAI12PEAPEAK22@Z
 *     ?RequestConflictData@CConflictInterrupt@@UEAAJKPEAUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAPEAUIShellItem@@1@Z
 *     _lambda_31bc95b0a96cfb88bf21bd5e871948eb_::operator()
 * Callees:
 *     <none>
 */

__int64 __fastcall SafeFreeConflictItemMetadata(__int64 a1)
{
  __int64 result; // rax

  CoTaskMemFree(*(LPVOID *)(a1 + 16));
  CoTaskMemFree(*(LPVOID *)(a1 + 24));
  result = 0LL;
  *(_OWORD *)a1 = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  return result;
}
