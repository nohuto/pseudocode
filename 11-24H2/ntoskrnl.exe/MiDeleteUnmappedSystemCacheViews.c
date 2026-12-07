/*
 * XREFs of MiDeleteUnmappedSystemCacheViews
 * Callers:
 *     MiDeletePartitionResources
 *     MiReduceSystemCache
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiGetSystemCacheRegionsToFree
 *     MiIssueFlushTbEntire
 *     MiRebalanceSystemCacheFreedViews
 *     MiReleaseSpinLockExclusive
 *     MiReturnSystemCacheRegionsToKva
 */

void __fastcall MiDeleteUnmappedSystemCacheViews(__int64 a1)
{
  KIRQL v2; // di
  int v3; // ecx
  _QWORD *v4; // rdx
  signed __int32 v5[8]; // [rsp+0h] [rbp-38h] BYREF
  _QWORD *v6[3]; // [rsp+20h] [rbp-18h] BYREF

  v6[1] = v6;
  v6[0] = v6;
  v2 = ExAcquireSpinLockExclusive(&dword_140E2F438);
  _InterlockedOr(v5, 0);
  MiRebalanceSystemCacheFreedViews(a1, KiTbFlushTimeStamp, 0);
  v3 = 0;
  v4 = (_QWORD *)(a1 + 2192);
  while ( !*v4 )
  {
    v4 += 4;
    if ( (unsigned int)++v3 >= 4 )
    {
      if ( v3 == 4 )
      {
        goto LABEL_6;
      }
      break;
    }
  }
  MiIssueFlushTbEntire(2, 2);
  MiRebalanceSystemCacheFreedViews(a1, 0, 1);
LABEL_6:
  MiGetSystemCacheRegionsToFree(a1, v6);
  MiReleaseSpinLockExclusive(&dword_140E2F438, v2);
  if ( v6[0] != v6 )
  {
    MiReturnSystemCacheRegionsToKva(a1, v6);
  }
}
