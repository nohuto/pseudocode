/*
 * XREFs of KiIpiTargetCallIpi
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall KiIpiTargetCallIpi(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 result; // rax

  result = guard_dispatch_icall_no_overrides(a3);
  *a4 = result;
  return result;
}
