/*
 * XREFs of NtfsScheduleCheckpointAllVolumes @ 0x140012FB0
 * Callers:
 *     NtfsCoalescingCallback @ 0x1400128E0 (NtfsCoalescingCallback.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1400129F4 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsWriteLog @ 0x14015CE00 (NtfsWriteLog.c)
 * Callees:
 *     <none>
 */

char NtfsScheduleCheckpointAllVolumes()
{
  __int32 v0; // eax

  if ( !byte_14009993C )
  {
    v0 = _InterlockedExchange(&dword_140099938, 0);
    if ( v0 == 1 )
    {
      qword_140099D80 = MEMORY[0xFFFFF78000000320] + 50000000LL / (unsigned int)dword_1400996B0;
      qword_140099900 = (__int64)&xmmword_140099908;
      xmmword_140099908 = xmmword_140066878;
      LOBYTE(v0) = KeSetCoalescableTimer(&Timer, (LARGE_INTEGER)-50000000LL, 0, 0x4E2u, &Dpc);
    }
  }
  return v0;
}
