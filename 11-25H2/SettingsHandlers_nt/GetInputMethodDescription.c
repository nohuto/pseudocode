/*
 * XREFs of GetInputMethodDescription @ 0x18029E350
 * Callers:
 *     <none>
 * Callees:
 *     IsWGIGetInputMethodDescriptionPresent @ 0x180061AB0 (IsWGIGetInputMethodDescriptionPresent.c)
 */

__int64 __fastcall GetInputMethodDescription(HSTRING a1, HSTRING *a2)
{
  unsigned int v4; // ebx

  v4 = -2147024769;
  if ( IsWGIGetInputMethodDescriptionPresent() )
    return (unsigned int)WGIGetInputMethodDescription(a1, a2);
  return v4;
}
