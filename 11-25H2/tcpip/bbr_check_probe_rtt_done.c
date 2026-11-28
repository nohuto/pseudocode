/*
 * XREFs of bbr_check_probe_rtt_done @ 0x140142254
 * Callers:
 *     Bbr2OnCWndEvent @ 0x1400F88EC (Bbr2OnCWndEvent.c)
 *     bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt @ 0x140104644 (bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x140033E30 (TcpQueryMicrosecondCount.c)
 *     bbr2_start_bw_probe_down @ 0x140104E90 (bbr2_start_bw_probe_down.c)
 *     bbr2_start_bw_probe_cruise @ 0x1401561C0 (bbr2_start_bw_probe_cruise.c)
 */

__int64 __fastcall bbr_check_probe_rtt_done(_DWORD *a1)
{
  unsigned __int64 MicrosecondCount; // rcx
  unsigned __int64 v3; // rcx
  unsigned __int128 v4; // rax
  unsigned __int64 v5; // rcx
  unsigned int v6; // r8d
  unsigned int v7; // eax
  int v8; // ecx
  bool v9; // zf

  MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 1);
  v4 = MicrosecondCount * (unsigned __int128)0x624DD2F1A9FBE77uLL;
  v3 = *((_QWORD *)&v4 + 1) + ((MicrosecondCount - *((_QWORD *)&v4 + 1)) >> 1);
  DWORD2(v4) = a1[54];
  v5 = v3 >> 9;
  if ( DWORD2(v4) )
  {
    *(_QWORD *)&v4 = (unsigned int)(v5 - DWORD2(v4));
    if ( (int)v5 - DWORD2(v4) > 0 )
    {
      v6 = a1[44];
      v7 = a1[49] / v6;
      a1[56] = v5;
      if ( v7 <= a1[62] )
        v7 = a1[62];
      v8 = a1[60];
      a1[49] = v6 * v7;
      *(_QWORD *)&v4 = 0xFFFFFFFFLL;
      v9 = (a1[61] & 0x400000) == 0;
      a1[72] = -1;
      a1[76] = -1;
      if ( v9 )
      {
        a1[60] = v8 & 0xFFFFFFF8;
      }
      else
      {
        a1[60] = v8 & 0xFFFFFFF8 | 2;
        bbr2_start_bw_probe_down((__int64)a1);
        *(_QWORD *)&v4 = bbr2_start_bw_probe_cruise(a1);
      }
    }
  }
  return v4;
}
