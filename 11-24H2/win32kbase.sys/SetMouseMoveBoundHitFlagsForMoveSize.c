/*
 * XREFs of SetMouseMoveBoundHitFlagsForMoveSize
 * Callers:
 *     <none>
 * Callees:
 *     _anonymous_namespace_::GetMouseProcessor
 */

__int64 __fastcall SetMouseMoveBoundHitFlagsForMoveSize(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 result; // rax

  v3 = a1;
  result = anonymous_namespace_::GetMouseProcessor(a1, a2, a3);
  if ( result )
  {
    _InterlockedOr((volatile signed __int32 *)(result + 4176), v3);
  }
  return result;
}
