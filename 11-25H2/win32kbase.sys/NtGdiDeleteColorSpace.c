/*
 * XREFs of NtGdiDeleteColorSpace
 * Callers:
 *     <none>
 * Callees:
 *     ?bDeleteColorSpace@@YAHPEAUHCOLORSPACE__@@W4_CLEANUPTYPE@@@Z
 */

__int64 __fastcall NtGdiDeleteColorSpace(struct HOBJ__ *a1, __int64 a2, __int64 a3, __int64 a4)
{
  return bDeleteColorSpace(a1, 0LL, a3, a4);
}
