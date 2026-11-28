/*
 * XREFs of bbr2_is_probing_bandwidth @ 0x140122148
 * Callers:
 *     Bbr2OnAck @ 0x1400AE838 (Bbr2OnAck.c)
 *     Bbr2SetCongestionState @ 0x14014104C (Bbr2SetCongestionState.c)
 * Callees:
 *     <none>
 */

char __fastcall bbr2_is_probing_bandwidth(__int64 a1)
{
  int v1; // edx
  char result; // al
  int v3; // edx

  v1 = *(_DWORD *)(a1 + 240);
  if ( (v1 & 7) == 0 )
    return 1;
  result = 0;
  if ( (v1 & 7) == 2 )
  {
    v3 = v1 & 0x3800000;
    if ( v3 == 25165824 || !v3 )
      return 1;
  }
  return result;
}
