/*
 * XREFs of NtfsAcquireReservedBufferThread @ 0x140035204
 * Callers:
 *     NtfsReallocateReservedCompressionBuffers @ 0x1400478EC (NtfsReallocateReservedCompressionBuffers.c)
 *     NtfsReallocateReservedUsaBuffer @ 0x140047C04 (NtfsReallocateReservedUsaBuffer.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsAcquireReservedBufferThread(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rdx

  CurrentThread = KeGetCurrentThread();
  return *(struct _KTHREAD **)(a1 + 8) == CurrentThread
      || _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8), (signed __int64)CurrentThread, 0LL) == 0;
}
