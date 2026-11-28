/*
 * XREFs of bbr_set_pacing_rate @ 0x1400F86D4
 * Callers:
 *     Bbr2OnAck @ 0x1400AE838 (Bbr2OnAck.c)
 *     Bbr2OnCWndEvent @ 0x1400F864C (Bbr2OnCWndEvent.c)
 * Callees:
 *     bbr_init_pacing_rate_from_rtt @ 0x1401122B0 (bbr_init_pacing_rate_from_rtt.c)
 */

__int64 __fastcall bbr_set_pacing_rate(unsigned int *a1, unsigned int a2, int a3)
{
  unsigned int *v3; // r11
  unsigned __int64 v4; // rbx
  __int64 result; // rax

  v3 = a1;
  v4 = (980000 * ((a3 * a2 * (unsigned __int64)a1[44]) >> 8)) >> 24;
  if ( v4 <= 1 )
    LODWORD(v4) = 1;
  if ( (a1[60] & 0x4000000) == 0 && a1[178] )
    bbr_init_pacing_rate_from_rtt();
  if ( (v3[61] & 0x400000) != 0 || (result = (unsigned int)(274877907 * v4), (unsigned int)v4 / 0x3E8 > v3[126]) )
  {
    result = (unsigned int)(274877907 * v4);
    v3[126] = (unsigned int)v4 / 0x3E8;
  }
  return result;
}
