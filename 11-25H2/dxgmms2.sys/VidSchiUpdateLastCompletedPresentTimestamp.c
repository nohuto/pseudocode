/*
 * XREFs of VidSchiUpdateLastCompletedPresentTimestamp
 * Callers:
 *     ?VidSchiProcessCompletedQueuePacketInternal@@YAPEAU_VIDSCH_QUEUE_PACKET@@PEAU1@@Z
 *     VidSchiIsHardwareCompletedDependingCommandForFlip
 *     VidSchiNeedToForcePreemptNode
 * Callees:
 *     ?VidSchiStartExecutionTimeAtThisPriorityBand@@YAXPEAU_VIDSCH_NODE@@W4VIDSCH_YIELD_PRIORITY_BAND@@_K@Z
 *     McTemplateK0pqx_EtwWriteTransfer
 *     McTemplateK0pqxxxx_EtwWriteTransfer
 *     VidSchiMonitorRefreshPeriodFromNode
 *     VidSchiStartNodeYield
 */

int __fastcall VidSchiUpdateLastCompletedPresentTimestamp(__int64 a1, __int64 a2, char a3)
{
  unsigned __int128 v3; // rax
  char v5; // bl
  __int64 v6; // rsi
  __int64 v7; // rdi
  __int64 v8; // r14
  bool v9; // zf
  char v10; // r12
  LARGE_INTEGER v11; // rax
  LARGE_INTEGER v12; // rcx
  LARGE_INTEGER v13; // r8
  __int64 v14; // r10
  __int64 v15; // r11
  __int64 v16; // rdx
  __int64 QuadPart; // r13
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // r14
  unsigned __int64 v20; // r9
  unsigned __int64 v21; // rbx
  unsigned __int64 v22; // rbx
  __int64 v23; // rdx
  unsigned __int64 v24; // rsi
  unsigned __int64 v25; // rax
  int v26; // r13d
  __int64 v27; // rax
  __int64 *v28; // r9
  __int64 v29; // r9
  char v30; // r10
  unsigned int i; // esi
  __int64 *v32; // rbx
  __int64 v33; // rbx
  __int64 v34; // r9
  int refreshed; // eax
  unsigned __int64 v36; // r10
  unsigned __int64 v37; // r10
  unsigned __int64 v38; // rax
  unsigned __int64 v39; // r11
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 v42; // rdx
  unsigned __int64 v43; // r9
  __int64 v44; // rcx
  __int64 v45; // r11
  __int64 v46; // rcx
  __int64 v48; // [rsp+20h] [rbp-49h]
  int v49; // [rsp+50h] [rbp-19h]
  unsigned int v50; // [rsp+54h] [rbp-15h]
  __int64 v51; // [rsp+58h] [rbp-11h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+60h] [rbp-9h] BYREF
  LARGE_INTEGER v53; // [rsp+68h] [rbp-1h]
  unsigned __int64 v54; // [rsp+70h] [rbp+7h]
  __int64 v55; // [rsp+78h] [rbp+Fh]
  __int64 v56; // [rsp+80h] [rbp+17h]
  char v57; // [rsp+D0h] [rbp+67h]
  int v58; // [rsp+E8h] [rbp+7Fh]

  *((_QWORD *)&v3 + 1) = a2;
  v5 = BYTE8(v3);
  v57 = 0;
  v6 = *(_QWORD *)(a1 + 104);
  *(_QWORD *)&v3 = *(unsigned int *)(a1 + 412);
  v55 = v6;
  v7 = *(_QWORD *)(v6 + 32);
  v8 = gulPriorityToYieldPriorityBand[(_QWORD)v3];
  v58 = v8;
  if ( !(_DWORD)v8 || (_DWORD)v8 == 3 )
  {
    return v3;
  }
  v9 = *(_BYTE *)(v7 + 7063) == 0;
  v10 = 0;
  PerformanceFrequency.QuadPart = 0LL;
  if ( v9 )
  {
    v10 = a3;
  }
  v11 = KeQueryPerformanceCounter(&PerformanceFrequency);
  v14 = *(_QWORD *)(v6 + 184);
  v15 = 0LL;
  v53 = v11;
  v16 = v8;
  v51 = v8;
  QuadPart = v11.QuadPart;
  if ( !v14 && !v10 )
  {
    if ( (byte_140082201 & 1) != 0 )
    {
      McTemplateK0pqxxxx_EtwWriteTransfer(
        v12.QuadPart,
        v8,
        v13.QuadPart,
        *(_QWORD *)(v7 + 16),
        1,
        *(unsigned int *)(a1 + 412),
        v11.QuadPart,
        0LL,
        0LL);
      v16 = v8;
      goto LABEL_60;
    }
    goto LABEL_31;
  }
  v18 = PerformanceFrequency.QuadPart;
  v19 = v11.QuadPart - v14;
  if ( !v5 && !v10 )
  {
    v54 = 0LL;
    if ( is_mul_ok(v19, 0x989680uLL) )
    {
      *(_QWORD *)&v3 = v19 * (unsigned __int128)0x989680uLL / (unsigned __int64)PerformanceFrequency.QuadPart;
      v20 = v3;
    }
    else
    {
      *(_QWORD *)&v3 = v19 / PerformanceFrequency.QuadPart;
      v12.QuadPart = 10000000 * (v19 / PerformanceFrequency.QuadPart);
      v20 = v12.QuadPart + 10000000 * (v19 % PerformanceFrequency.QuadPart) / PerformanceFrequency.QuadPart;
    }
    if ( v20 < *(_QWORD *)(v7 + 3088) )
    {
      return v3;
    }
    v16 = v51;
  }
  v50 = *(_DWORD *)(v7 + 4 * v16 + 220);
  v21 = v19 * v50;
  v3 = v21 * (unsigned __int128)0x47AE147AE147AE15uLL;
  v22 = v21 / 0x64;
  if ( !v22 && !v10 )
  {
    if ( (byte_140082201 & 1) != 0 )
    {
      LODWORD(v3) = McTemplateK0pqxxxx_EtwWriteTransfer(
                      v12.QuadPart,
                      *((__int64 *)&v3 + 1),
                      PerformanceFrequency.QuadPart,
                      *(_QWORD *)(v7 + 16),
                      2,
                      *(unsigned int *)(a1 + 412),
                      QuadPart - v14,
                      0LL,
                      0LL);
    }
    return v3;
  }
  v54 = 0LL;
  if ( is_mul_ok(v22, 0x989680uLL) )
  {
    v23 = v22 * (unsigned __int128)0x989680uLL % (unsigned __int64)PerformanceFrequency.QuadPart;
    v24 = v22 * (unsigned __int128)0x989680uLL / (unsigned __int64)PerformanceFrequency.QuadPart;
  }
  else
  {
    v23 = v22 % PerformanceFrequency.QuadPart;
    v12.QuadPart = 10000000 * (v22 / PerformanceFrequency.QuadPart);
    v24 = v12.QuadPart + 10000000 * (v22 % PerformanceFrequency.QuadPart) / PerformanceFrequency.QuadPart;
  }
  v25 = *(_QWORD *)(v7 + 3072);
  if ( v24 > v25 )
  {
    if ( !v10 )
    {
      if ( (byte_140082201 & 1) != 0 )
      {
        McTemplateK0pqxxxx_EtwWriteTransfer(
          v12.QuadPart,
          v23,
          PerformanceFrequency.QuadPart,
          *(_QWORD *)(v7 + 16),
          1,
          *(unsigned int *)(a1 + 412),
          QuadPart,
          v14,
          0LL);
        goto LABEL_59;
      }
      goto LABEL_45;
    }
  }
  else
  {
    v25 = *(_QWORD *)(v7 + 3080);
    if ( v24 >= v25 )
    {
      goto LABEL_20;
    }
  }
  v24 = v25;
  v54 = 0LL;
  if ( is_mul_ok(v25, PerformanceFrequency.QuadPart) )
  {
    v22 = v25 * PerformanceFrequency.QuadPart / 0x989680;
  }
  else
  {
    v22 = PerformanceFrequency.QuadPart * (v25 / 0x989680) + PerformanceFrequency.QuadPart * (v25 % 0x989680) / 0x989680;
  }
LABEL_20:
  v26 = (1 << *(_DWORD *)(a1 + 412)) - 1;
  v27 = 0LL;
  v49 = 0;
  if ( !*(_DWORD *)(v7 + 80) )
  {
    QuadPart = v53.QuadPart;
LABEL_45:
    v16 = v51;
    LODWORD(v8) = v58;
LABEL_31:
    v30 = 0;
    goto LABEL_32;
  }
  do
  {
    v28 = *(__int64 **)(v7 + 688);
    if ( (unsigned int)v27 < *(_DWORD *)(v7 + 760) )
    {
      v28 += v27;
    }
    v29 = *v28;
    if ( (v26 & *(_DWORD *)(v29 + 1896)) == 0 && (v26 & *(_DWORD *)(v29 + 1900)) == 0 )
    {
      goto LABEL_25;
    }
    v54 = *(_QWORD *)(v29 + 8 * v51 + 2096);
    if ( v54 <= v19 * (100 - v50) / 0x64 && !v10 )
    {
      if ( (byte_140082201 & 1) == 0 )
      {
LABEL_25:
        v30 = v57;
        goto LABEL_26;
      }
      v56 = 0LL;
      if ( is_mul_ok(v19, 0x989680uLL) )
      {
        v36 = v19 * (unsigned __int128)0x989680uLL / v18;
      }
      else
      {
        v36 = 10000000 * (v19 / v18) + 10000000 * (v19 % v18) / v18;
      }
      v44 = v54;
      v56 = 0LL;
      v45 = *(unsigned __int16 *)(v29 + 4);
      if ( is_mul_ok(v54, 0x989680uLL) )
      {
        v42 = v54 * (unsigned __int128)0x989680uLL % v18;
        v43 = v54 * (unsigned __int128)0x989680uLL / v18;
      }
      else
      {
        v42 = v54 % v18;
        v44 = 10000000 * (v54 / v18);
        v43 = v44 + 10000000 * (v54 % v18) / v18;
      }
      LODWORD(v48) = 5;
      McTemplateK0pqxxxx_EtwWriteTransfer(
        v44,
        v42,
        v18,
        *(_QWORD *)(v7 + 16),
        v48,
        *(unsigned int *)(a1 + 412),
        v43,
        v45,
        v36);
LABEL_69:
      v18 = PerformanceFrequency.QuadPart;
      goto LABEL_25;
    }
    *(_QWORD *)(v29 + 2128) = 0LL;
    v30 = 1;
    *(_BYTE *)(v29 + 2152) = 1;
    *(_QWORD *)(v29 + 2136) = v22;
    *(_QWORD *)(v29 + 2144) = v24;
    v57 = 1;
    if ( (byte_140082201 & 1) != 0 )
    {
      v56 = 0LL;
      if ( is_mul_ok(v19, 0x989680uLL) )
      {
        v37 = v19 * (unsigned __int128)0x989680uLL / (unsigned __int64)PerformanceFrequency.QuadPart;
      }
      else
      {
        v37 = 10000000 * (v19 / PerformanceFrequency.QuadPart)
            + 10000000 * (v19 % PerformanceFrequency.QuadPart) / PerformanceFrequency.QuadPart;
      }
      v38 = *(unsigned __int16 *)(v29 + 4);
      v39 = *(_QWORD *)(v29 + 8 * v51 + 2096);
      v56 = 0LL;
      v54 = v38;
      if ( is_mul_ok(v39, 0x989680uLL) )
      {
        v40 = v39 * (unsigned __int128)0x989680uLL % (unsigned __int64)PerformanceFrequency.QuadPart;
        v41 = v39 * (unsigned __int128)0x989680uLL / (unsigned __int64)PerformanceFrequency.QuadPart;
      }
      else
      {
        v40 = v39 % PerformanceFrequency.QuadPart;
        v41 = 10000000 * (v39 / PerformanceFrequency.QuadPart)
            + 10000000 * (v39 % PerformanceFrequency.QuadPart) / PerformanceFrequency.QuadPart;
      }
      LODWORD(v48) = 0;
      McTemplateK0pqxxxx_EtwWriteTransfer(
        v54,
        v40,
        v41,
        *(_QWORD *)(v7 + 16),
        v48,
        *(unsigned int *)(a1 + 412),
        v41,
        v54,
        v37);
      goto LABEL_69;
    }
    v18 = PerformanceFrequency.QuadPart;
LABEL_26:
    v27 = (unsigned int)(v49 + 1);
    v49 = v27;
  }
  while ( (unsigned int)v27 < *(_DWORD *)(v7 + 80) );
  v15 = 0LL;
  if ( v30 && (v46 = (unsigned int)(*(_DWORD *)(a1 + 412) - 1), *(_DWORD *)(v7 + 216) = v46, (byte_140082201 & 1) != 0) )
  {
    LODWORD(v48) = v46;
    McTemplateK0pqx_EtwWriteTransfer(v46, &EventYieldStartAdapter, v18, *(_QWORD *)(v7 + 16), v48, v24);
    QuadPart = v53.QuadPart;
LABEL_59:
    LODWORD(v8) = v58;
    v16 = v51;
LABEL_60:
    v30 = v57;
    v15 = 0LL;
  }
  else
  {
    QuadPart = v53.QuadPart;
    LODWORD(v8) = v58;
    v16 = v51;
  }
LABEL_32:
  for ( i = 0; i < *(_DWORD *)(v7 + 80); v16 = (int)v8 )
  {
    v32 = *(__int64 **)(v7 + 688);
    if ( i < *(_DWORD *)(v7 + 760) )
    {
      v32 += i;
    }
    v33 = *v32;
    *(_QWORD *)(v33 + 8 * v16 + 2064) = v15;
    *(_QWORD *)(v33 + 8 * v16 + 2096) = v15;
    *(_QWORD *)(v33 + 8 * v16 + 2032) = QuadPart;
    v34 = *(_QWORD *)(v33 + 8LL * *(unsigned int *)(v33 + 1584) + 1592);
    if ( v34 && gulPriorityToYieldPriorityBand[*(unsigned int *)(v34 + 412)] >= (int)v8 )
    {
      VidSchiStartExecutionTimeAtThisPriorityBand(v33, v8, QuadPart);
    }
    if ( v30
      && *(_BYTE *)(v33 + 2152) != (_BYTE)v15
      && *(_QWORD *)(v33 + 2128) == v15
      && v34
      && *(_DWORD *)(v34 + 412) <= *(_DWORD *)(v7 + 216) )
    {
      refreshed = VidSchiMonitorRefreshPeriodFromNode(v33);
      VidSchiStartNodeYield(v33, QuadPart, PerformanceFrequency.QuadPart, refreshed);
      v30 = v57;
      v15 = 0LL;
    }
    ++i;
  }
  LODWORD(v3) = v55;
  *(_QWORD *)(v55 + 184) = QuadPart;
  return v3;
}
