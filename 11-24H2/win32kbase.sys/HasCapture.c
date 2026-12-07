/*
 * XREFs of HasCapture
 * Callers:
 *     <none>
 * Callees:
 *     _anonymous_namespace_::GetMouseProcessor
 */

char __fastcall HasCapture(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 MouseProcessor; // rax
  char v4; // cl

  MouseProcessor = anonymous_namespace_::GetMouseProcessor(a1, a2, a3);
  if ( !MouseProcessor )
  {
    return 0;
  }
  v4 = 1;
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)(MouseProcessor + 4408), 1, 1) )
  {
    return 0;
  }
  return v4;
}
