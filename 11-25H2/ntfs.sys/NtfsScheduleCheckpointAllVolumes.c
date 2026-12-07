/*
 * XREFs of NtfsScheduleCheckpointAllVolumes
 * Callers:
 *     NtfsCoalescingCallback
 *     NtfsReleaseVcbCheckDelete
 *     NtfsWriteLog
 * Callees:
 *     <none>
 */

char NtfsScheduleCheckpointAllVolumes()
{
  __int32 v0; // eax

  if ( !byte_1400998FC )
  {
    v0 = _InterlockedExchange(&dword_1400998F8, 0);
    if ( v0 == 1 )
    {
      qword_140099D40 = SharedUserData.TickCountQuad + 50000000LL / (unsigned int)dword_140099670;
      qword_1400998C0 = (__int64)&xmmword_1400998C8;
      xmmword_1400998C8 = xmmword_140066878;
      LOBYTE(v0) = KeSetCoalescableTimer(&Timer, (LARGE_INTEGER)-50000000LL, 0, 0x4E2u, &Dpc);
    }
  }
  return v0;
}
