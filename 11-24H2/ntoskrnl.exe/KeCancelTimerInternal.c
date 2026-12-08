/*
 * XREFs of KeCancelTimerInternal
 * Callers:
 *     ExpTimerAdjust
 * Callees:
 *     KiCancelTimer
 *     KiDecodeTolerableDelayValue
 */

char __fastcall KeCancelTimerInternal(PKTIMER a1, _QWORD *a2, _DWORD *a3, _KTIMER *a4)
{
  char v8; // r11
  UCHAR Signalling; // cl

  v8 = KiCancelTimer((__int64)a1, 0);
  if ( v8 )
  {
    Signalling = a1->Header.Signalling;
    *a2 = a1->DueTime.QuadPart;
    *a3 = 2;
    if ( (Signalling & 1) != 0 )
    {
      *a3 = 1;
    }
    else if ( (Signalling & 2) != 0 )
    {
      *a3 = 3;
    }
    a4->Header.LockNV = (unsigned int)KiDecodeTolerableDelayValue(Signalling >> 2) / 0x2710;
  }
  _InterlockedAnd(&a1->Header.Lock, 0xFFFFFF7F);
  return v8;
}
