/*
 * XREFs of IoDiskIoAttributionQuery
 * Callers:
 *     IoGetIoRateControl
 *     IopIoRateStartRateControl
 *     PspQueryJobIoAttribution
 * Callees:
 *     IopRecordIoAttribution
 *     KeAcquireInStackQueuedSpinLock
 *     KeQueryUnbiasedInterruptTimePrecise
 *     KeReleaseInStackQueuedSpinLock
 */

void __fastcall IoDiskIoAttributionQuery(__int64 a1, _OWORD *a2, _OWORD *a3)
{
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  int v10; // [rsp+38h] [rbp-30h] BYREF
  __int128 v11; // [rsp+3Ch] [rbp-2Ch]
  int v12; // [rsp+4Ch] [rbp-1Ch]
  ULONG64 v13[3]; // [rsp+50h] [rbp-18h] BYREF

  v10 = 1;
  v12 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v11 = 0LL;
  LODWORD(v11) = _mm_cvtsi128_si32((__m128i)0LL) | 0x200;
  v13[0] = KeQueryUnbiasedInterruptTimePrecise(v13);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), &LockHandle);
  IopRecordIoAttribution((unsigned __int64 *)a1, (IO_ATTRIBUTION_INFORMATION *)&v10, 3);
  v6 = *(_OWORD *)(a1 + 104);
  *a2 = *(_OWORD *)(a1 + 88);
  v7 = *(_OWORD *)(a1 + 128);
  a2[1] = v6;
  v8 = *(_OWORD *)(a1 + 144);
  *a3 = v7;
  a3[1] = v8;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
