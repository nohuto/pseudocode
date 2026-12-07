/*
 * XREFs of ?VidMmiTickCountTo100ns@@YA_K_K@Z
 * Callers:
 *     ?VidMmiTickCountTo100ns@@YA_KT_LARGE_INTEGER@@0@Z
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall VidMmiTickCountTo100ns(__int64 a1)
{
  return (unsigned __int64)(10000000 * a1) / VIDMM_GLOBAL::_QpcFrequency.QuadPart;
}
