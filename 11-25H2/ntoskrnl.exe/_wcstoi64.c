/*
 * XREFs of _wcstoi64
 * Callers:
 *     PiNormalizeDeviceText
 * Callees:
 *     wcstoxq
 */

__int64 __cdecl wcstoi64(const wchar_t *Str, wchar_t **EndPtr, int Radix)
{
  return wcstoxq((__int64)&_initiallocalestructinfo, (unsigned __int16 *)Str, EndPtr, Radix, 0, 0LL);
}
