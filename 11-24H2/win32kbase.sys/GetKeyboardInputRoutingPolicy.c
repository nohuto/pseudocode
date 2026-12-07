/*
 * XREFs of GetKeyboardInputRoutingPolicy
 * Callers:
 *     <none>
 * Callees:
 *     _anonymous_namespace_::GetKeyboardProcessor
 */

__int64 __fastcall GetKeyboardInputRoutingPolicy(__int64 a1, __int64 a2, __int64 a3)
{
  return *(unsigned int *)(anonymous_namespace_::GetKeyboardProcessor(a1, a2, a3) + 16);
}
