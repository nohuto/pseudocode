/*
 * XREFs of ?VidMmiTickCountTo100ns@@YA_KT_LARGE_INTEGER@@0@Z
 * Callers:
 *     VidMmDefragmentSegment
 * Callees:
 *     ?VidMmiTickCountTo100ns@@YA_K_K@Z
 */

unsigned __int64 __fastcall VidMmiTickCountTo100ns(union _LARGE_INTEGER a1, union _LARGE_INTEGER a2)
{
  return VidMmiTickCountTo100ns(a2.QuadPart - a1.QuadPart);
}
