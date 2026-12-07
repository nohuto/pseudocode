/*
 * XREFs of HalpHvGetMachineCheckContext
 * Callers:
 *     HalpHvMceConsumedMemoryErrorRecovery
 *     HalpMcaPopulateErrorData
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpHvGetMachineCheckContext(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( !qword_140FC2038 )
  {
    return 3221225473LL;
  }
  result = guard_dispatch_icall_no_overrides(a1);
  *(_DWORD *)a2 = 0;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_DWORD *)(a2 + 16) = 0;
  return result;
}
