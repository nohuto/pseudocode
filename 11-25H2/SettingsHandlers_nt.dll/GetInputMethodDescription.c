/*
 * XREFs of GetInputMethodDescription
 * Callers:
 *     <none>
 * Callees:
 *     IsWGIGetInputMethodDescriptionPresent
 */

__int64 __fastcall GetInputMethodDescription(__int64 a1, HSTRING *a2)
{
  unsigned int v4; // ebx

  v4 = -2147024769;
  if ( IsWGIGetInputMethodDescriptionPresent() )
  {
    return (unsigned int)WGIGetInputMethodDescription(a1, (__int64)a2);
  }
  return v4;
}
