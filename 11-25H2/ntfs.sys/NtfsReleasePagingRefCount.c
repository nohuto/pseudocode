/*
 * XREFs of NtfsReleasePagingRefCount
 * Callers:
 *     NtfsAcquirePagingShared
 *     NtfsCommonRead
 *     NtfsCommonWrite
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleasePagingRefCount(_DWORD *a1, __int64 a2)
{
  if ( a1 )
  {
    *a1 &= ~0x10000u;
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 384), 0xFFFFFFFF) == 1 )
  {
    ExReleaseResourceForThreadLite((PERESOURCE)(a2 + 280), (a2 + 280) | 3);
  }
}
