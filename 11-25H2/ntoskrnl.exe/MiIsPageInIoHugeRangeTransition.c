/*
 * XREFs of MiIsPageInIoHugeRangeTransition
 * Callers:
 *     MiDeleteStaleCacheMaps
 *     MiDereferenceIoHugeRange
 *     MiDereferenceIoPages
 *     MiReferenceIoPages
 * Callees:
 *     MiIsPageInHugePfn
 */

__int64 __fastcall MiIsPageInIoHugeRangeTransition(unsigned __int64 a1)
{
  unsigned int v1; // eax
  unsigned __int64 v2; // rdx
  unsigned int v3; // r8d

  v1 = (unsigned int)MiIsPageInHugePfn(a1);
  v3 = 0;
  if ( !v1 )
  {
    return 0LL;
  }
  LOBYTE(v3) = (*(_QWORD *)(qword_140E30240 + 8 * ((v2 >> 18) & 0x3FFFFF)) & 7) == 5;
  return v3;
}
