/*
 * XREFs of KeCancelTimerInternal
 * Callers:
 *     ExpTimerAdjust
 * Callees:
 *     KiCancelTimer
 *     KiDecodeTolerableDelayValue
 */

char __fastcall KeCancelTimerInternal(__int64 a1, _QWORD *a2, _DWORD *a3, unsigned int *a4)
{
  char v8; // r11
  unsigned __int8 v10; // cl

  v8 = KiCancelTimer(a1, 0);
  if ( v8 )
  {
    v10 = *(_BYTE *)(a1 + 1);
    *a2 = *(_QWORD *)(a1 + 24);
    *a3 = 2;
    if ( (v10 & 1) != 0 )
    {
      *a3 = 1;
    }
    else if ( (v10 & 2) != 0 )
    {
      *a3 = 3;
    }
    *a4 = (unsigned int)KiDecodeTolerableDelayValue(v10 >> 2) / 0x2710;
  }
  _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
  return v8;
}
