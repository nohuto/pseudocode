/*
 * XREFs of KiDecodeTolerableDelayValue
 * Callers:
 *     ExpTimerPause
 *     KeCancelTimerInternal
 * Callees:
 *     <none>
 */

__int64 __fastcall KiDecodeTolerableDelayValue(unsigned __int8 a1)
{
  char v1; // r9
  char v2; // dl

  v1 = (a1 >> 3) & 7;
  v2 = v1 + 2;
  if ( !v1 )
  {
    v2 = 3;
  }
  return 10000 * ((unsigned __int16)((a1 & 7 | (((a1 >> 3) & 7) != 0 ? 8 : 0)) << v2) >> 3);
}
