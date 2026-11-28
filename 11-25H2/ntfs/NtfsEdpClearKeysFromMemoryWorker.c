/*
 * XREFs of NtfsEdpClearKeysFromMemoryWorker @ 0x1400E49D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsFlushVolume @ 0x14014FF48 (NtfsFlushVolume.c)
 *     NtfsFspCloseInternal @ 0x140189FE0 (NtfsFspCloseInternal.c)
 */

__int64 __fastcall NtfsEdpClearKeysFromMemoryWorker(int a1, int a2)
{
  int v3; // r8d

  NtfsFlushVolume(a1);
  LOBYTE(v3) = 1;
  return NtfsFspCloseInternal(0, a2, v3, 0, 1);
}
