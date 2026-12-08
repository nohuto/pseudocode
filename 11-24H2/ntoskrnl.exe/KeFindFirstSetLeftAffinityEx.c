/*
 * XREFs of KeFindFirstSetLeftAffinityEx
 * Callers:
 *     KiDeferredReadySingleThread
 *     PnpReplacePartitionUnit
 *     PpmUpdatePlatformIdleVeto
 * Callees:
 *     <none>
 */

__int64 __fastcall KeFindFirstSetLeftAffinityEx(struct _KAFFINITY_EX *a1)
{
  signed __int16 Count; // dx
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // rcx

  Count = a1->Count;
  while ( --Count >= 0 )
  {
    v2 = a1->Bitmap[Count];
    if ( v2 )
    {
      _BitScanReverse64(&v3, v2);
      return *((unsigned int *)qword_140F23818 + (unsigned int)((Count << 6) + v3));
    }
  }
  return 0xFFFFFFFFLL;
}
