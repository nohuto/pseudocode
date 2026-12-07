/*
 * XREFs of PopUpdatePowerButtonHoldState
 * Callers:
 *     NtPowerInformation
 *     PoSetPowerButtonHoldState
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PopQueueWorkItem
 */

void __fastcall PopUpdatePowerButtonHoldState(char a1)
{
  KIRQL v2; // al
  int v3; // r10d
  KIRQL v4; // di
  __int64 v5; // rdx

  v2 = KeAcquireSpinLockRaiseToDpc(&PopPowerButtonHold);
  v3 = 0;
  v4 = v2;
  v5 = 1LL << ((dword_140F08864 + dword_140F08868) & 0x3F);
  if ( a1 )
  {
    qword_140F08870 |= v5;
    v3 = 1;
    ++dword_140F08868;
  }
  else
  {
    qword_140F08870 &= ~v5;
    ++dword_140F08864;
  }
  if ( v3 != (xmmword_140F08818 & 1) )
  {
    if ( a1 )
    {
      ++DWORD1(xmmword_140F08818);
      LODWORD(xmmword_140F08818) = xmmword_140F08818 | 1;
    }
    else
    {
      LODWORD(xmmword_140F08818) = 0;
    }
    PopQueueWorkItem((__int64)&unk_140F087F0, CriticalWorkQueue);
  }
  KeReleaseSpinLock(&PopPowerButtonHold, v4);
}
