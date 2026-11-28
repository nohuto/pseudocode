/*
 * XREFs of _itow_s @ 0x18005E71A
 * Callers:
 *     GetRTZIForYear @ 0x180290890 (GetRTZIForYear.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
errno_t __cdecl itow_s(int Value, wchar_t *Buffer, size_t BufferCount, int Radix)
{
  return _o__itow_s(Value, Buffer, BufferCount, Radix);
}
