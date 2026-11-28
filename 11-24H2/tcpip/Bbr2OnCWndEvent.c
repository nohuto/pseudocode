/*
 * XREFs of Bbr2OnCWndEvent @ 0x1400F864C
 * Callers:
 *     CcmClientSendIdle @ 0x1400F85F8 (CcmClientSendIdle.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400AF740 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     bbr_set_pacing_rate @ 0x1400F86D4 (bbr_set_pacing_rate.c)
 *     bbr_check_probe_rtt_done @ 0x1401420C4 (bbr_check_probe_rtt_done.c)
 */

void __fastcall Bbr2OnCWndEvent(_DWORD *a1)
{
  int v2; // eax
  int v3; // eax
  unsigned int v4; // ecx
  __int64 v5; // rdx

  if ( a1[271] )
  {
    a1[60] |= 0x200000u;
    v2 = TcpConvertPerformanceCounterToMicroseconds(0LL);
    a1[66] &= 0xFFF00000;
    a1[64] = v2;
    v3 = a1[60] & 7;
    if ( v3 == 2 )
    {
      v4 = a1[73];
      v5 = (unsigned int)a1[72];
      if ( v4 <= a1[74] )
        v4 = a1[74];
      if ( v4 < (unsigned int)v5 )
        v5 = v4;
      bbr_set_pacing_rate(a1, v5, 256LL);
    }
    else if ( v3 == 3 )
    {
      bbr_check_probe_rtt_done(a1);
    }
  }
}
