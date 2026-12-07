/*
 * XREFs of PfSnPrefetchCacheEntryUpdate
 * Callers:
 *     PfSnSetPrefetcherInformation
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     memcmp
 *     PfResourceExclusiveAcquire
 *     PfSnPrefetchCacheEntryGet
 */

void __fastcall PfSnPrefetchCacheEntryUpdate(__int64 a1)
{
  _OWORD *v1; // rdi
  unsigned __int8 *v3; // r9
  __int64 v4; // rbp
  __int64 v5; // r10
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rbx

  v1 = (_OWORD *)(a1 + 4);
  v3 = (unsigned __int8 *)(a1 + 4);
  v4 = 314159LL;
  v5 = 8LL;
  do
  {
    v6 = *v3;
    v3 += 8;
    v7 = *(v3 - 7) + 37 * (v6 + 37 * v4);
    v8 = *(v3 - 3) + 37 * (*(v3 - 4) + 37 * (*(v3 - 5) + 37 * (*(v3 - 6) + 37 * v7)));
    v4 = *(v3 - 1) + 37 * (*(v3 - 2) + 37 * v8);
    --v5;
  }
  while ( v5 );
  PfResourceExclusiveAcquire(&stru_140E673B0, v8, v7);
  v9 = qword_140E673A0 - 16;
  if ( !memcmp((const void *)(qword_140E673A0 - 16 + 32), v1, 0x40uLL)
    || (v9 = PfSnPrefetchCacheEntryGet((__int64)&unk_140E67388, v1, v4, 0LL)) != 0 )
  {
    *(_DWORD *)(v9 + 116) = *(_DWORD *)(a1 + 68);
  }
  ExReleaseResourceLite(&stru_140E673B0);
  KeLeaveCriticalRegion();
}
