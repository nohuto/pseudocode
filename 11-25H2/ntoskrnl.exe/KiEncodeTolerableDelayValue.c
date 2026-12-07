/*
 * XREFs of KiEncodeTolerableDelayValue
 * Callers:
 *     ExpSetTimerObject
 *     KeSetCoalescableTimer
 *     PopFxEnableWorkOrderWatchdog
 * Callees:
 *     <none>
 */

char __fastcall KiEncodeTolerableDelayValue(unsigned int a1)
{
  unsigned int v1; // edx
  unsigned __int16 v2; // dx
  bool v3; // zf
  unsigned int v4; // r8d
  char v5; // r8

  v1 = a1 / 0x2710;
  if ( (unsigned __int16)(a1 / 0x2710) > 0x3C0u )
  {
    LOWORD(v1) = 960;
  }
  v2 = 2 * (v1 & 0x1FFF);
  v3 = !_BitScanReverse(&v4, v2);
  if ( v3 || v4 < 3 )
  {
    v5 = 0;
LABEL_8:
    v2 >>= 1;
    return (8 * v5) | v2 & 7;
  }
  v5 = v4 - 3;
  v2 >>= v5;
  if ( !v5 )
  {
    goto LABEL_8;
  }
  return (8 * v5) | v2 & 7;
}
