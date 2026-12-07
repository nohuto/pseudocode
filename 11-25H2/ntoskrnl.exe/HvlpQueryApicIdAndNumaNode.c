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
  __int64 v3; // rax
  _WORD *v4; // rbx
  __int64 result; // rax

  *a2 = -1;
  v3 = HvlpQueryProcessorNode;
  *a3 = -1;
  v4 = a3;
  if ( !v3 )
  {
    a3 = 0LL;
  }
  result = guard_dispatch_icall_no_overrides(a1, a2, a3);
  if ( *v4 == 0xFFFF )
  {
    *v4 = 0;
  }
  return result;
}
