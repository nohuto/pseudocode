/*
 * XREFs of bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt @ 0x140104644
 * Callers:
 *     Bbr2OnAck @ 0x1400AEBF8 (Bbr2OnAck.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x140033E30 (TcpQueryMicrosecondCount.c)
 *     bbr_probe_rtt_cwnd @ 0x1401045C4 (bbr_probe_rtt_cwnd.c)
 *     bbr2_is_inflight_too_high @ 0x140104BDC (bbr2_is_inflight_too_high.c)
 *     bbr_packets_in_net_at_edt @ 0x140104C10 (bbr_packets_in_net_at_edt.c)
 *     bbr2_check_time_to_probe_bw @ 0x140104C54 (bbr2_check_time_to_probe_bw.c)
 *     bbr2_has_elapsed_in_phase @ 0x140104C90 (bbr2_has_elapsed_in_phase.c)
 *     bbr2_start_bw_probe_refill @ 0x140104CDC (bbr2_start_bw_probe_refill.c)
 *     bbr_bdp @ 0x140104E54 (bbr_bdp.c)
 *     bbr2_start_bw_probe_down @ 0x140104E90 (bbr2_start_bw_probe_down.c)
 *     bbr2_start_bw_probe_up @ 0x140104FA0 (bbr2_start_bw_probe_up.c)
 *     bbr2_check_time_to_cruise @ 0x140105004 (bbr2_check_time_to_cruise.c)
 *     bbr_save_cwnd @ 0x1401050C8 (bbr_save_cwnd.c)
 *     bbr2_raise_inflight_hi_slope @ 0x140105120 (bbr2_raise_inflight_hi_slope.c)
 *     bbr_check_probe_rtt_done @ 0x140142254 (bbr_check_probe_rtt_done.c)
 *     bbr2_handle_inflight_too_high @ 0x140156138 (bbr2_handle_inflight_too_high.c)
 *     bbr2_start_bw_probe_cruise @ 0x1401561C0 (bbr2_start_bw_probe_cruise.c)
 */

__int64 __fastcall bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt(__int64 a1, __int64 a2, unsigned int a3)
{
  int v5; // r15d
  unsigned __int64 MicrosecondCount; // rax
  unsigned int v8; // edi
  __int64 v9; // r8
  unsigned __int64 v10; // r12
  unsigned int v11; // esi
  __int64 v12; // rdx
  unsigned int v13; // ecx
  char v14; // r9
  unsigned int *v15; // r11
  unsigned int v16; // r8d
  unsigned int *v17; // rdi
  unsigned int v18; // eax
  unsigned int v19; // esi
  unsigned int v20; // r11d
  unsigned int v21; // ebp
  int v22; // eax
  int v23; // edx
  int v24; // eax
  int v25; // ecx
  int v26; // r9d
  unsigned int v27; // eax
  int v28; // edi
  __int64 result; // rax
  unsigned int v30; // ecx
  int v31; // eax
  __int64 v32; // rdx
  unsigned int v33; // ecx
  unsigned int v34; // r9d
  int v35; // ecx
  int v36; // eax
  unsigned __int64 v37; // rcx
  __int64 v38; // rbp
  unsigned __int64 v39; // r14
  unsigned __int64 v40; // rsi
  bool v41; // zf
  unsigned int v42; // ecx
  int v43; // ecx
  unsigned int v44; // eax
  __int64 v45; // rdx
  unsigned int v46; // eax
  unsigned int v47; // r11d
  unsigned int v48; // eax
  __int64 v49; // rdx
  int v50; // eax

  v5 = 1;
  MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 1);
  v8 = *(_DWORD *)(a1 + 240);
  v9 = 256LL;
  v10 = MicrosecondCount / 0x3E8;
  if ( (v8 & 7) == 0 && (*(_DWORD *)(a1 + 244) & 0x400000) != 0 )
  {
    v8 = v8 & 0xFFFFFFF8 | 1;
    *(_DWORD *)(a1 + 240) = v8;
    v48 = *(_DWORD *)(a1 + 296);
    v49 = *(unsigned int *)(a1 + 292);
    if ( (unsigned int)v49 <= v48 )
      v49 = v48;
    v50 = *(_DWORD *)(a1 + 176) * bbr_bdp(a1, v49, 256LL);
    *(_DWORD *)(a1 + 324) &= ~0x1000u;
    *(_DWORD *)(a1 + 264) &= ~0x10000000u;
    *(_DWORD *)(a1 + 284) = 0;
    *(_DWORD *)(a1 + 300) = 0;
    *(_DWORD *)(a1 + 200) = v50;
  }
  v11 = v8;
  if ( (v8 & 7) == 1 )
  {
    v44 = *(_DWORD *)(a1 + 296);
    v45 = *(unsigned int *)(a1 + 292);
    if ( (unsigned int)v45 <= v44 )
      v45 = v44;
    bbr_bdp(a1, v45, v9);
    v46 = bbr_packets_in_net_at_edt(a1, a3);
    if ( v46 <= v47 )
    {
      *(_DWORD *)(a1 + 240) = v8 & 0xFFFFFFF8 | 2;
      bbr2_start_bw_probe_down(a1);
      v11 = *(_DWORD *)(a1 + 240);
    }
  }
  if ( (*(_DWORD *)(a1 + 244) & 0x400000) != 0 )
  {
    v12 = *(unsigned int *)(a1 + 324);
    v13 = *(_DWORD *)(a1 + 324);
    if ( (v13 & 0xE000) == 0x4000 && (v11 & 8) != 0 )
    {
      v13 = v13 & 0xFFFF1FFF | 0x6000;
      *(_DWORD *)(a1 + 324) = v13;
    }
    if ( (v13 & 0xE000) == 0x8000 && (v11 & 8) != 0 )
    {
      v30 = v13 & 0xFFFF1FFE;
      *(_DWORD *)(a1 + 324) = v30;
      if ( (v11 & 7) == 2 )
      {
        if ( !*(_BYTE *)(a2 + 40) )
        {
          v31 = *(_DWORD *)(a1 + 296);
          if ( v31 )
          {
            *(_DWORD *)(a1 + 296) = 0;
            *(_DWORD *)(a1 + 292) = v31;
          }
        }
        if ( (v30 & 4) != 0 && (v30 & 2) == 0 )
        {
          bbr2_start_bw_probe_refill(a1, v12, 57344LL, v30);
          goto LABEL_25;
        }
      }
    }
    if ( (unsigned __int8)bbr2_is_inflight_too_high(a1, a2) )
    {
      if ( (v14 & 1) != 0 )
        bbr2_handle_inflight_too_high(a1);
      v17 = (unsigned int *)(a1 + 308);
    }
    else
    {
      v15 = (unsigned int *)(a1 + 308);
      v16 = *(_DWORD *)(a1 + 308);
      v17 = (unsigned int *)(a1 + 308);
      if ( v16 != -1 )
      {
        v18 = *(_DWORD *)(a2 + 12);
        if ( v18 > v16 )
        {
          *v15 = v18;
          v16 = v18;
        }
        if ( (v11 & 7) == 2 && (v11 & 0x3800000) == 0 )
        {
          if ( *(_DWORD *)(a1 + 500) != 2
            || (v32 = (unsigned int)(*(_DWORD *)(a1 + 196) % *(_DWORD *)(a1 + 176)),
                (unsigned int)(*(_DWORD *)(a1 + 196) / *(_DWORD *)(a1 + 176)) < v16) )
          {
            *(_DWORD *)(a1 + 316) = 0;
            goto LABEL_25;
          }
          v33 = *(_DWORD *)(a1 + 316) + *(_DWORD *)(a2 + 36);
          v34 = *(_DWORD *)(a1 + 312);
          *(_DWORD *)(a1 + 316) = v33;
          if ( v33 >= v34 )
          {
            v32 = v33 % v34;
            *(_DWORD *)(a1 + 316) = v33 % v34;
            *v15 = v16 + v33 / v34;
          }
          if ( (v11 & 8) != 0 )
            bbr2_raise_inflight_hi_slope(a1, v32);
        }
      }
    }
    if ( (*(_DWORD *)(a1 + 240) & 7) == 2 )
    {
      v19 = bbr_packets_in_net_at_edt(a1, a3);
      v21 = *(_DWORD *)(a1 + 292);
      if ( v21 <= *(_DWORD *)(a1 + 296) )
        v21 = *(_DWORD *)(a1 + 296);
      switch ( (v20 >> 23) & 7 )
      {
        case 0u:
          v22 = *(_DWORD *)(a1 + 324);
          if ( (v22 & 2) != 0 && v19 >= *v17 )
          {
            *(_DWORD *)(a1 + 324) = v22 | 4;
          }
          else if ( !(unsigned __int8)bbr2_has_elapsed_in_phase(a1, *(unsigned int *)(a1 + 208))
                 || v19 < (unsigned int)bbr_bdp(a1, v21, (*(_DWORD *)(a1 + 336) >> 21) & 0x1FF) )
          {
            break;
          }
          *(_DWORD *)(a1 + 324) &= ~2u;
          bbr2_start_bw_probe_down(a1);
          break;
        case 1u:
          if ( !(unsigned __int8)bbr2_check_time_to_probe_bw(a1)
            && (unsigned __int8)bbr2_check_time_to_cruise(a1, v19, v21) )
          {
            bbr2_start_bw_probe_cruise(a1);
          }
          break;
        case 2u:
          bbr2_check_time_to_probe_bw(a1);
          break;
        default:
          if ( ((v20 >> 23) & 7) == 3 && (v20 & 8) != 0 )
          {
            *(_DWORD *)(a1 + 324) |= 1u;
            bbr2_start_bw_probe_up(a1);
          }
          break;
      }
    }
  }
LABEL_25:
  v23 = *(_DWORD *)(a1 + 224);
  v24 = *(_DWORD *)(a2 + 28);
  v25 = v10 - (*(_WORD *)(a1 + 340) & 0x3FFF) - v23;
  if ( v24 >= 0 && (v24 <= *(_DWORD *)(a1 + 220) || v25 > 0) )
  {
    *(_DWORD *)(a1 + 220) = v24;
    v23 = v10;
    *(_DWORD *)(a1 + 224) = v10;
  }
  v26 = *(_DWORD *)(a1 + 332);
  v27 = *(_DWORD *)(a1 + 220);
  if ( v27 <= *(_DWORD *)(a1 + 208)
    || (int)(v10 - 1000 * ((*(_DWORD *)(a1 + 332) >> 4) & 0x1F) - *(_DWORD *)(a1 + 212)) > 0 )
  {
    *(_DWORD *)(a1 + 208) = v27;
    *(_DWORD *)(a1 + 212) = v23;
  }
  if ( (v26 & 0x3FE00) != 0 && v25 > 0 )
  {
    v35 = *(_DWORD *)(a1 + 240);
    if ( (v35 & 0x200000) == 0 && (v35 & 7) != 3 )
    {
      *(_DWORD *)(a1 + 240) = v35 & 0xFFFFFFF8 | 3;
      bbr_save_cwnd(a1);
      v36 = *(_DWORD *)(a1 + 324);
      *(_DWORD *)(a1 + 216) = 0;
      v37 = *(unsigned int *)(a1 + 176);
      *(_DWORD *)(a1 + 324) = v36 & 0xFFFF1FFF | 0x8000;
      *(_DWORD *)(a1 + 228) = *(_QWORD *)(a1 + 1072) / v37;
    }
  }
  v28 = *(_DWORD *)(a1 + 240);
  result = v28 & 7;
  if ( (*(_BYTE *)(a1 + 240) & 7) == 3 )
  {
    v38 = *(unsigned int *)(a1 + 1048);
    v39 = *(_QWORD *)(a1 + 1072);
    v40 = *(unsigned int *)(a1 + 176);
    result = (v39 + v38) / v40;
    if ( (unsigned int)result > 1 )
      v5 = (v39 + v38) / v40;
    v41 = *(_DWORD *)(a1 + 216) == 0;
    *(_DWORD *)(a1 + 1084) = v5;
    if ( v41 )
    {
      v42 = bbr_probe_rtt_cwnd((unsigned int *)a1);
      result = (unsigned int)v38 / (unsigned int)v40;
      if ( (unsigned int)result <= v42 )
      {
        v43 = (*(_DWORD *)(a1 + 332) >> 9) & 0x1FF;
        *(_DWORD *)(a1 + 240) = v28 & 0xFFBFFFFF;
        result = v39 / v40;
        *(_DWORD *)(a1 + 216) = v10 + v43;
        *(_DWORD *)(a1 + 228) = v39 / v40;
      }
    }
    else
    {
      if ( (v28 & 8) != 0 )
      {
        v28 |= 0x400000u;
        *(_DWORD *)(a1 + 240) = v28;
      }
      if ( (v28 & 0x400000) != 0 )
        result = bbr_check_probe_rtt_done(a1);
    }
  }
  if ( *(int *)(a2 + 20) > 0 )
    *(_DWORD *)(a1 + 240) &= ~0x200000u;
  return result;
}
