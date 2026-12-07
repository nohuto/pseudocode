/*
 * XREFs of bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt
 * Callers:
 *     Bbr2OnAck
 * Callees:
 *     bbr2_check_time_to_cruise
 *     bbr2_check_time_to_probe_bw
 *     bbr2_handle_inflight_too_high
 *     bbr2_has_elapsed_in_phase
 *     bbr2_is_inflight_too_high
 *     bbr2_raise_inflight_hi_slope
 *     bbr2_start_bw_probe_cruise
 *     bbr2_start_bw_probe_down
 *     bbr2_start_bw_probe_refill
 *     bbr2_start_bw_probe_up
 *     bbr_bdp
 *     bbr_check_probe_rtt_done
 *     bbr_packets_in_net_at_edt
 *     bbr_probe_rtt_cwnd
 *     bbr_save_cwnd
 *     TcpQueryMicrosecondCount
 */

int __fastcall bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt(__int64 a1, __int64 a2, unsigned int a3)
{
  int v5; // r15d
  unsigned __int64 MicrosecondCount; // rax
  unsigned int v8; // edi
  int v9; // r8d
  unsigned __int64 v10; // r12
  unsigned int v11; // esi
  unsigned int v12; // ecx
  __int64 v13; // rdx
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
  unsigned __int64 v29; // rax
  unsigned int v30; // ecx
  int v31; // eax
  unsigned int v32; // ecx
  unsigned int v33; // r9d
  int v34; // ecx
  int v35; // eax
  unsigned __int64 v36; // rcx
  __int64 v37; // rbp
  unsigned __int64 v38; // r14
  unsigned __int64 v39; // rsi
  bool v40; // zf
  unsigned int v41; // ecx
  int v42; // ecx
  unsigned int v43; // edx
  unsigned int v44; // eax
  unsigned int v45; // r11d
  unsigned int v46; // edx
  int v47; // eax

  v5 = 1;
  MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 1);
  v8 = *(_DWORD *)(a1 + 240);
  v9 = 256;
  v10 = MicrosecondCount / 0x3E8;
  if ( (v8 & 7) == 0 && (*(_DWORD *)(a1 + 244) & 0x400000) != 0 )
  {
    v8 = v8 & 0xFFFFFFF8 | 1;
    *(_DWORD *)(a1 + 240) = v8;
    v46 = *(_DWORD *)(a1 + 292);
    if ( v46 <= *(_DWORD *)(a1 + 296) )
    {
      v46 = *(_DWORD *)(a1 + 296);
    }
    v47 = *(_DWORD *)(a1 + 176) * bbr_bdp(a1, v46, 256);
    *(_DWORD *)(a1 + 324) &= ~0x1000u;
    *(_DWORD *)(a1 + 264) &= ~0x10000000u;
    *(_DWORD *)(a1 + 284) = 0;
    *(_DWORD *)(a1 + 300) = 0;
    *(_DWORD *)(a1 + 200) = v47;
  }
  v11 = v8;
  if ( (v8 & 7) == 1 )
  {
    v43 = *(_DWORD *)(a1 + 292);
    if ( v43 <= *(_DWORD *)(a1 + 296) )
    {
      v43 = *(_DWORD *)(a1 + 296);
    }
    bbr_bdp(a1, v43, v9);
    v44 = bbr_packets_in_net_at_edt((_DWORD *)a1, a3);
    if ( v44 <= v45 )
    {
      *(_DWORD *)(a1 + 240) = v8 & 0xFFFFFFF8 | 2;
      bbr2_start_bw_probe_down(a1);
      v11 = *(_DWORD *)(a1 + 240);
    }
  }
  if ( (*(_DWORD *)(a1 + 244) & 0x400000) != 0 )
  {
    v12 = *(_DWORD *)(a1 + 324);
    if ( (v12 & 0xE000) == 0x4000 && (v11 & 8) != 0 )
    {
      v12 = v12 & 0xFFFF1FFF | 0x6000;
      *(_DWORD *)(a1 + 324) = v12;
    }
    if ( (v12 & 0xE000) == 0x8000 && (v11 & 8) != 0 )
    {
      v30 = v12 & 0xFFFF1FFE;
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
          bbr2_start_bw_probe_refill(a1);
          goto LABEL_25;
        }
      }
    }
    if ( bbr2_is_inflight_too_high(a1, a2) )
    {
      if ( (v14 & 1) != 0 )
      {
        bbr2_handle_inflight_too_high((_DWORD *)a1, v13);
      }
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
          if ( *(_DWORD *)(a1 + 500) != 2 || (unsigned int)(*(_DWORD *)(a1 + 196) / *(_DWORD *)(a1 + 176)) < v16 )
          {
            *(_DWORD *)(a1 + 316) = 0;
            goto LABEL_25;
          }
          v32 = *(_DWORD *)(a1 + 316) + *(_DWORD *)(a2 + 36);
          v33 = *(_DWORD *)(a1 + 312);
          *(_DWORD *)(a1 + 316) = v32;
          if ( v32 >= v33 )
          {
            *(_DWORD *)(a1 + 316) = v32 % v33;
            *v15 = v16 + v32 / v33;
          }
          if ( (v11 & 8) != 0 )
          {
            bbr2_raise_inflight_hi_slope((_DWORD *)a1);
          }
        }
      }
    }
    if ( (*(_DWORD *)(a1 + 240) & 7) == 2 )
    {
      v19 = bbr_packets_in_net_at_edt((_DWORD *)a1, a3);
      v21 = *(_DWORD *)(a1 + 292);
      if ( v21 <= *(_DWORD *)(a1 + 296) )
      {
        v21 = *(_DWORD *)(a1 + 296);
      }
      switch ( (v20 >> 23) & 7 )
      {
        case 0u:
          v22 = *(_DWORD *)(a1 + 324);
          if ( (v22 & 2) != 0 && v19 >= *v17 )
          {
            *(_DWORD *)(a1 + 324) = v22 | 4;
          }
          else if ( !bbr2_has_elapsed_in_phase(a1, *(_DWORD *)(a1 + 208))
                 || v19 < (unsigned int)bbr_bdp(a1, v21, (*(_DWORD *)(a1 + 336) >> 21) & 0x1FF) )
          {
            break;
          }
          *(_DWORD *)(a1 + 324) &= ~2u;
          bbr2_start_bw_probe_down(a1);
          break;
        case 1u:
          if ( !bbr2_check_time_to_probe_bw(a1) && bbr2_check_time_to_cruise((unsigned int *)a1, v19, v21) )
          {
            bbr2_start_bw_probe_cruise((_DWORD *)a1);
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
    v34 = *(_DWORD *)(a1 + 240);
    if ( (v34 & 0x200000) == 0 && (v34 & 7) != 3 )
    {
      *(_DWORD *)(a1 + 240) = v34 & 0xFFFFFFF8 | 3;
      bbr_save_cwnd(a1);
      v35 = *(_DWORD *)(a1 + 324);
      *(_DWORD *)(a1 + 216) = 0;
      v36 = *(unsigned int *)(a1 + 176);
      *(_DWORD *)(a1 + 324) = v35 & 0xFFFF1FFF | 0x8000;
      *(_DWORD *)(a1 + 228) = *(_QWORD *)(a1 + 1072) / v36;
    }
  }
  v28 = *(_DWORD *)(a1 + 240);
  LODWORD(v29) = v28 & 7;
  if ( (*(_BYTE *)(a1 + 240) & 7) == 3 )
  {
    v37 = *(unsigned int *)(a1 + 1048);
    v38 = *(_QWORD *)(a1 + 1072);
    v39 = *(unsigned int *)(a1 + 176);
    v29 = (v38 + v37) / v39;
    if ( (unsigned int)v29 > 1 )
    {
      v5 = (v38 + v37) / v39;
    }
    v40 = *(_DWORD *)(a1 + 216) == 0;
    *(_DWORD *)(a1 + 1084) = v5;
    if ( v40 )
    {
      v41 = bbr_probe_rtt_cwnd((_DWORD *)a1);
      LODWORD(v29) = (unsigned int)v37 / (unsigned int)v39;
      if ( (unsigned int)v37 / (unsigned int)v39 <= v41 )
      {
        v42 = (*(_DWORD *)(a1 + 332) >> 9) & 0x1FF;
        *(_DWORD *)(a1 + 240) = v28 & 0xFFBFFFFF;
        v29 = v38 / v39;
        *(_DWORD *)(a1 + 216) = v10 + v42;
        *(_DWORD *)(a1 + 228) = v38 / v39;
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
      {
        LODWORD(v29) = bbr_check_probe_rtt_done((_DWORD *)a1);
      }
    }
  }
  if ( *(int *)(a2 + 20) > 0 )
  {
    *(_DWORD *)(a1 + 240) &= ~0x200000u;
  }
  return v29;
}
