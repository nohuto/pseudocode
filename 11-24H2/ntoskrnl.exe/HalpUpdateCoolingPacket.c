/*
 * XREFs of HalpUpdateCoolingPacket
 * Callers:
 *     HalpStartPccCommand
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 */

char __fastcall HalpUpdateCoolingPacket(__int64 a1)
{
  KIRQL v2; // al
  char v3; // di

  v2 = ExAcquireSpinLockExclusive(&HalpMemoryCoolingPacketLock);
  v3 = HalpAcquiredInterface;
  if ( a1 && !HalpAcquiredInterface )
  {
    HalpMemoryCoolingPacket = *(_OWORD *)a1;
    HalpAcquiredInterface = 1;
    xmmword_140F8FD30 = *(_OWORD *)(a1 + 16);
    xmmword_140F8FD40 = *(_OWORD *)(a1 + 32);
    xmmword_140F8FD50 = *(_OWORD *)(a1 + 48);
    xmmword_140F8FD60 = *(_OWORD *)(a1 + 64);
    xmmword_140F8FD70 = *(_OWORD *)(a1 + 80);
    xmmword_140F8FD80 = *(_OWORD *)(a1 + 96);
    xmmword_140F8FD90 = *(_OWORD *)(a1 + 112);
    qword_140F8FDA0 = *(_QWORD *)(a1 + 72);
  }
  ExReleaseSpinLockExclusive(&HalpMemoryCoolingPacketLock, v2);
  return v3;
}
