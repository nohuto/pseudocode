/*
 * XREFs of MiReleaseSystemCacheView
 * Callers:
 *     MiObtainSystemCacheView
 *     MiWorkingSetManager
 *     MmFreeSystemCacheReserveView
 *     MmUnmapViewInSystemCache
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiFreeSystemCacheView
 *     MiGetSystemCacheRegionsToFree
 *     MiGetSystemCacheReverseMap
 *     MiRebalanceSystemCacheFreedViews
 *     MiReleaseSpinLockExclusive
 *     MiReturnSystemCacheRegionsToKva
 */

void __fastcall MiReleaseSystemCacheView(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // rbx
  _QWORD *SystemCacheReverseMap; // rdi
  KIRQL v4; // bp
  int v5; // esi
  signed __int32 v6[8]; // [rsp+0h] [rbp-38h] BYREF
  _QWORD *v7[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = a1;
  if ( a2 )
  {
    SystemCacheReverseMap = (_QWORD *)MiGetSystemCacheReverseMap(a2);
    v2 = *((_QWORD *)qword_140E30108 + ((SystemCacheReverseMap[4] >> 6) & 0x3FFLL));
  }
  else
  {
    if ( !*(_BYTE *)(a1 + 18524) )
    {
      return;
    }
    SystemCacheReverseMap = 0LL;
  }
  v7[1] = v7;
  v7[0] = v7;
  v4 = ExAcquireSpinLockExclusive(&dword_140E2F438);
  _InterlockedOr(v6, 0);
  v5 = KiTbFlushTimeStamp;
  MiRebalanceSystemCacheFreedViews(v2, KiTbFlushTimeStamp, 0);
  if ( SystemCacheReverseMap )
  {
    MiFreeSystemCacheView(v2, v5, SystemCacheReverseMap);
  }
  else
  {
    MiGetSystemCacheRegionsToFree(v2, v7);
  }
  MiReleaseSpinLockExclusive(&dword_140E2F438, v4);
  if ( v7[0] != v7 )
  {
    MiReturnSystemCacheRegionsToKva(v2, v7);
  }
}
