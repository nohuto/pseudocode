/*
 * XREFs of KeAbCrossThreadRelease
 * Callers:
 *     ExpReleaseDisownedFastResourceExclusive
 *     ExpReleaseDisownedFastResourceShared
 * Callees:
 *     KiAbCrossThreadRelease
 */

__int64 __fastcall KeAbCrossThreadRelease(__int64 a1, unsigned __int64 a2, ULONG_PTR a3)
{
  if ( (a2 & 1) != 0 )
  {
    a2 = *(_QWORD *)(a3 + 1136) + 16LL + 88LL * (unsigned __int8)(a2 >> 1);
  }
  return KiAbCrossThreadRelease(a1, a2, a3);
}
