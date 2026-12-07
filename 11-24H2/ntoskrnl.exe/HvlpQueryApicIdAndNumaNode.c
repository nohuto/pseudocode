/*
 * XREFs of HvlpQueryApicIdAndNumaNode
 * Callers:
 *     HvlpSelectLpSet
 *     HvlStartBootLogicalProcessors
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HvlpQueryApicIdAndNumaNode(__int64 a1, _DWORD *a2, _WORD *a3)
{
  __int64 result; // rax

  *a2 = -1;
  *a3 = -1;
  result = guard_dispatch_icall_no_overrides(a1);
  if ( *a3 == 0xFFFF )
  {
    *a3 = 0;
  }
  return result;
}
