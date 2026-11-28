/*
 * XREFs of NtfsReleasePagingRefCount @ 0x140027740
 * Callers:
 *     NtfsCommonRead @ 0x1400056B0 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x140020060 (NtfsCommonWrite.c)
 *     NtfsAcquirePagingShared @ 0x14016E4F0 (NtfsAcquirePagingShared.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleasePagingRefCount(_DWORD *a1, __int64 a2)
{
  if ( a1 )
    *a1 &= ~0x10000u;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 384), 0xFFFFFFFF) == 1 )
    ExReleaseResourceForThreadLite((PERESOURCE)(a2 + 280), (a2 + 280) | 3);
}
