/*
 * XREFs of IppStartMfeTimer @ 0x1400CE60C
 * Callers:
 *     IppInsertMfeUnderLock @ 0x1400CCC28 (IppInsertMfeUnderLock.c)
 *     IppCommitSetAllMfeParameters @ 0x1401843CC (IppCommitSetAllMfeParameters.c)
 * Callees:
 *     TtStopTimer @ 0x140047574 (TtStopTimer.c)
 *     TtStartTimerEx @ 0x140047CE0 (TtStartTimerEx.c)
 *     IppTimerUpdateNextExpirationTick @ 0x140047DC4 (IppTimerUpdateNextExpirationTick.c)
 */

void __fastcall IppStartMfeTimer(__int64 a1)
{
  __int64 *v1; // rdi
  int v2; // esi
  __int64 v3; // rbp
  unsigned __int64 v4; // rbx
  unsigned int started; // eax

  v1 = (__int64 *)(a1 + 64);
  v2 = 360;
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 808LL);
  if ( *(_DWORD *)(a1 + 88) )
    v2 = *(_DWORD *)(a1 + 88);
  if ( (__int64 *)*v1 != v1 )
    TtStopTimer(*(_QWORD *)(v3 + 32), v1);
  v4 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  started = TtStartTimerEx(*(_QWORD *)(v3 + 32), (__int64)v1, v4, v2);
  if ( started )
    IppTimerUpdateNextExpirationTick(v4, started);
}
