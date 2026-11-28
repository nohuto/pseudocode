/*
 * XREFs of PciBridgeSpreadExtraResources @ 0x140059054
 * Callers:
 *     PciProcessBus @ 0x1400783C4 (PciProcessBus.c)
 * Callees:
 *     WPP_RECORDER_SF_qDsidi @ 0x14001B470 (WPP_RECORDER_SF_qDsidi.c)
 *     WPP_RECORDER_SF_qD @ 0x14001BA2C (WPP_RECORDER_SF_qD.c)
 *     WPP_RECORDER_SF_qDii @ 0x14001C010 (WPP_RECORDER_SF_qDii.c)
 *     WPP_RECORDER_SF_DDDii @ 0x140028C50 (WPP_RECORDER_SF_DDDii.c)
 *     WPP_RECORDER_SF_DDDiii @ 0x140028D8C (WPP_RECORDER_SF_DDDiii.c)
 *     WPP_RECORDER_SF_DDDiiii @ 0x140028EE0 (WPP_RECORDER_SF_DDDiiii.c)
 *     WPP_RECORDER_SF_DDDsii @ 0x140029054 (WPP_RECORDER_SF_DDDsii.c)
 *     WPP_RECORDER_SF_qDsiii @ 0x1400294C8 (WPP_RECORDER_SF_qDsiii.c)
 *     WPP_RECORDER_SF_qDsiiii @ 0x1400296B8 (WPP_RECORDER_SF_qDsiiii.c)
 *     PciBridgeSpreadExtraResourcesApplyAverage @ 0x14004F66C (PciBridgeSpreadExtraResourcesApplyAverage.c)
 *     PciFpbFindLongestConsecutiveMemoryRangeAvailable @ 0x14005DF48 (PciFpbFindLongestConsecutiveMemoryRangeAvailable.c)
 *     PciFindResourceHintBySlot @ 0x14007F748 (PciFindResourceHintBySlot.c)
 *     PciBridgeRevalidateSpreadResources @ 0x140080AB0 (PciBridgeRevalidateSpreadResources.c)
 */

void __fastcall PciBridgeSpreadExtraResources(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdi
  __int64 ResourceHintBySlot; // rax
  __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // r14d
  __int64 v11; // r15
  int v12; // eax
  unsigned __int64 LongestConsecutiveMemoryRangeAvailable; // rax
  __int64 v14; // rdi
  unsigned __int64 v15; // rdi
  __int64 v16; // rsi
  unsigned __int64 v17; // r12
  unsigned __int64 v18; // rsi
  __int64 v19; // rax
  __int128 v20; // rdi
  struct _KEVENT *v21; // r15
  unsigned __int64 v22; // rdx
  __int64 v23; // rsi
  __int64 v24; // rax
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rdi
  int v28; // esi
  unsigned int *v29; // r14
  unsigned __int64 v30; // rdi
  unsigned __int64 v31; // r8
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // r8
  unsigned int *v34; // r12
  int v35; // r14d
  __int64 v36; // r15
  __int64 v37; // rax
  unsigned int v38; // r13d
  __int64 v39; // rsi
  __int64 v40; // rax
  __int64 v41; // r9
  unsigned __int64 v42; // r12
  _OWORD *v43; // rcx
  unsigned __int64 v44; // r8
  unsigned int *v45; // rax
  __int128 v46; // xmm1
  unsigned __int64 v47; // rax
  __int64 v48; // rax
  char v49; // al
  unsigned __int64 v50; // r8
  int Timeout; // [rsp+20h] [rbp-59h]
  int Timeouta; // [rsp+20h] [rbp-59h]
  __m128i si128; // [rsp+60h] [rbp-19h]
  _OWORD v54[6]; // [rsp+70h] [rbp-9h] BYREF
  __int64 v55; // [rsp+E0h] [rbp+67h] BYREF
  __int64 v56; // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 *v57; // [rsp+F0h] [rbp+77h]
  __int64 v58; // [rsp+F8h] [rbp+7Fh]

  v55 = 0LL;
  if ( *(_QWORD *)(a1 + 968) )
  {
    v5 = *(_QWORD *)(a1 + 152);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    while ( v5 )
    {
      ResourceHintBySlot = PciFindResourceHintBySlot(*(_QWORD *)(a1 + 968), *(unsigned int *)(v5 + 36));
      a3 = ResourceHintBySlot;
      if ( ResourceHintBySlot && *(_BYTE *)(ResourceHintBySlot + 70) )
      {
        if ( !*(_BYTE *)(ResourceHintBySlot + 71) )
        {
          v7 = si128.m128i_i64[0];
          a2 = *(_QWORD *)(ResourceHintBySlot + 128);
          if ( a2 > si128.m128i_i64[0] )
            v7 = *(_QWORD *)(ResourceHintBySlot + 128);
          si128.m128i_i64[0] = v7;
        }
        if ( !*(_BYTE *)(ResourceHintBySlot + 72) )
        {
          v8 = *(_QWORD *)(ResourceHintBySlot + 160);
          v9 = si128.m128i_i64[1];
          if ( v8 > si128.m128i_i64[1] )
            v9 = v8;
          si128.m128i_i64[1] = v9;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
          WPP_RECORDER_SF_DDDii(*(_QWORD *)(a1 + 880), *(_DWORD *)(v5 + 36) & 0x1F, a3, 0x2Du, Timeout);
      }
      v5 = *(_QWORD *)(v5 + 152);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      WPP_RECORDER_SF_qDii(*(_QWORD *)(a1 + 880), a2, a3, 0x2Eu, Timeout);
    v10 = 0;
    v11 = 0LL;
    do
    {
      v12 = *(_DWORD *)(a1 + 1216);
      if ( (v12 & 1) == 0 || (v12 & 2) != 0 )
      {
        if ( v10 )
        {
          v16 = *(_QWORD *)(a1 + 720);
          v15 = *(_QWORD *)(a1 + 728);
        }
        else
        {
          v16 = *(unsigned int *)(a1 + 712);
          v15 = *(unsigned int *)(a1 + 716);
        }
        v17 = v16 + v15 - 1;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
          WPP_RECORDER_SF_qDsiii(*(_QWORD *)(a1 + 880), (__int64)"prefetch", a3, a4, Timeout);
        if ( v15 )
        {
          v18 = ~(si128.m128i_i64[v11] - 1) & (si128.m128i_i64[v11] + v16 - 1);
          if ( v18 <= v17 )
          {
            v15 = v17 - v18 + 1;
            if ( v15 < 0x100000 )
              v15 = 0LL;
          }
          else
          {
            v15 = 0LL;
          }
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
          WPP_RECORDER_SF_qDsiiii(*(_QWORD *)(a1 + 880), (__int64)"prefetch", a3, a4, Timeout);
      }
      else
      {
        LOBYTE(a3) = v10 == 0;
        LongestConsecutiveMemoryRangeAvailable = PciFpbFindLongestConsecutiveMemoryRangeAvailable(
                                                   a1 + 1024,
                                                   si128.m128i_i64[v11],
                                                   a3,
                                                   &v55);
        v14 = *(_QWORD *)(a1 + 968);
        if ( v10 )
          v15 = *(_QWORD *)(v14 + 248);
        else
          v15 = *(_QWORD *)(v14 + 216);
        if ( v15 > LongestConsecutiveMemoryRangeAvailable )
          v15 = LongestConsecutiveMemoryRangeAvailable;
      }
      v19 = v11 * 8;
      ++v10;
      ++v11;
      *(_QWORD *)((char *)v54 + v19) = v15;
    }
    while ( v10 < 2 );
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing )
    {
      v20 = v54[0];
    }
    else
    {
      v20 = v54[0];
      WPP_RECORDER_SF_qDii(*(_QWORD *)(a1 + 880), (__int64)"prefetch", a3, 0x31u, Timeout);
    }
    if ( v20 != 0 )
    {
      v56 = 0LL;
      si128 = 0LL;
      KeEnterCriticalRegion();
      v21 = (struct _KEVENT *)(a1 + 168);
      KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
      v23 = *(_QWORD *)(a1 + 152);
      if ( !v23 )
        goto LABEL_127;
      do
      {
        v24 = PciFindResourceHintBySlot(*(_QWORD *)(a1 + 968), *(unsigned int *)(v23 + 36));
        v27 = v24;
        if ( v24 )
        {
          if ( *(_QWORD *)(v24 + 96) )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
              WPP_RECORDER_SF_DDDiii(
                *(_QWORD *)(a1 + 880),
                *(_QWORD *)(v24 + 96),
                *(_DWORD *)(v23 + 36) & 0x1F,
                0x32u,
                Timeouta);
            si128.m128i_i64[0] += *(_QWORD *)(v27 + 96);
          }
          if ( *(_QWORD *)(v27 + 104) )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
              WPP_RECORDER_SF_DDDiii(
                *(_QWORD *)(a1 + 880),
                *(_QWORD *)(v27 + 104),
                *(_DWORD *)(v23 + 36) & 0x1F,
                0x33u,
                Timeouta);
            si128.m128i_i64[1] += *(_QWORD *)(v27 + 104);
          }
          if ( *(_BYTE *)(v27 + 70) )
          {
            LODWORD(v56) = v56 + 1;
            ++HIDWORD(v56);
            *(_WORD *)(v27 + 71) = 0;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
              WPP_RECORDER_SF_DDDiiii(*(_QWORD *)(a1 + 880), *(_DWORD *)(v23 + 36) & 0x1F, v25, v26, Timeouta);
          }
          else
          {
            if ( !*(_BYTE *)(v27 + 112) )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
                WPP_RECORDER_SF_DDDiii(
                  *(_QWORD *)(a1 + 880),
                  *(_QWORD *)(v27 + 120),
                  *(_DWORD *)(v23 + 36) & 0x1F,
                  0x35u,
                  Timeouta);
              si128.m128i_i64[0] += *(_QWORD *)(v27 + 120);
            }
            if ( !*(_BYTE *)(v27 + 144) )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
                WPP_RECORDER_SF_DDDiii(
                  *(_QWORD *)(a1 + 880),
                  *(_QWORD *)(v27 + 152),
                  *(_DWORD *)(v23 + 36) & 0x1F,
                  0x36u,
                  Timeouta);
              si128.m128i_i64[1] += *(_QWORD *)(v27 + 152);
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
              WPP_RECORDER_SF_DDDii(*(_QWORD *)(a1 + 880), *(_DWORD *)(v23 + 36) & 0x1F, v25, 0x37u, Timeouta);
          }
        }
        v23 = *(_QWORD *)(v23 + 152);
      }
      while ( v23 );
      if ( v56 )
      {
        v28 = 0;
        v29 = (unsigned int *)&v56;
        v30 = 0LL;
        do
        {
          v31 = *(_QWORD *)((char *)v54 + v30);
          v32 = si128.m128i_u64[v30 / 8];
          if ( v31 <= v32 )
            v33 = 0LL;
          else
            v33 = v31 - v32;
          *(_QWORD *)((char *)v54 + v30) = v33;
          v22 = v33 % *v29;
          *(_QWORD *)((char *)&v54[1] + v30) = v33 / *v29;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
            WPP_RECORDER_SF_qDsidi(*(_QWORD *)(a1 + 880), v22, v33, 0x39u, Timeouta);
          ++v28;
          ++v29;
          v30 += 8LL;
        }
        while ( v28 < 2 );
LABEL_89:
        if ( v56 )
        {
          if ( v54[0] != 0LL )
          {
            v34 = (unsigned int *)&v56;
            v35 = 0;
            v57 = &v56;
            v36 = 0LL;
            while ( 1 )
            {
              v37 = 0LL;
              LOBYTE(v55) = 1;
              v38 = *v34;
              v58 = 0LL;
              if ( v38 )
              {
                v39 = *(_QWORD *)(a1 + 152);
                if ( v39 )
                {
                  do
                  {
                    v40 = PciFindResourceHintBySlot(*(_QWORD *)(a1 + 968), *(unsigned int *)(v39 + 36));
                    if ( v40
                      && *(_BYTE *)(v40 + 70)
                      && !*(_BYTE *)(v36 + v40 + 71)
                      && ((v58 = v39, v35)
                        ? (v42 = *(_QWORD *)(v40 + 152), v43 = (_OWORD *)(v40 + 240), v22 = v40 + 144)
                        : (v42 = *(_QWORD *)(v40 + 120), v43 = (_OWORD *)(v40 + 208), v22 = v40 + 112),
                          v44 = *((_QWORD *)&v54[1] + v36),
                          v42 > v44) )
                    {
                      *(_BYTE *)(v36 + v40 + 71) = 1;
                      --v38;
                      v45 = (unsigned int *)v57;
                      *v43 = *(_OWORD *)v22;
                      v46 = *(_OWORD *)(v22 + 16);
                      *v45 = v38;
                      v43[1] = v46;
                      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
                        WPP_RECORDER_SF_DDDsii(*(_QWORD *)(a1 + 880), *(_DWORD *)(v39 + 36) & 0x1F, v44, v41, Timeouta);
                      v47 = *((_QWORD *)v54 + v36);
                      if ( v47 <= v42 )
                        v48 = 0LL;
                      else
                        v48 = v47 - v42;
                      *((_QWORD *)v54 + v36) = v48;
                      v49 = 0;
                      LOBYTE(v55) = 0;
                    }
                    else
                    {
                      v49 = v55;
                    }
                    v39 = *(_QWORD *)(v39 + 152);
                  }
                  while ( v39 );
                  if ( !v49 )
                  {
                    if ( v38 )
                    {
                      v50 = *((_QWORD *)v54 + v36);
                      v22 = v50 % v38;
                      *((_QWORD *)&v54[1] + v36) = v50 / v38;
                      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
                        WPP_RECORDER_SF_qDsidi(*(_QWORD *)(a1 + 880), (__int64)"prefetch", v50, 0x3Cu, Timeouta);
                    }
                    v34 = (unsigned int *)v57;
                    goto LABEL_116;
                  }
                  v34 = (unsigned int *)v57;
                  v37 = v58;
                }
                PciBridgeSpreadExtraResourcesApplyAverage(
                  (_QWORD *)a1,
                  v35,
                  *((_QWORD *)&v54[1] + v36),
                  *((_QWORD *)v54 + v36),
                  v37);
                *v34 = 0;
              }
LABEL_116:
              ++v34;
              ++v35;
              ++v36;
              v57 = (__int64 *)v34;
              if ( v35 >= 2 )
                goto LABEL_89;
            }
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
            WPP_RECORDER_SF_qD(
              *(_QWORD *)(a1 + 880),
              4u,
              4u,
              0x3Au,
              (__int64)&WPP_a1d09c455ff93b59f118f63c70ef1214_Traceguids,
              a1,
              *(_DWORD *)(a1 + 292));
        }
        v21 = (struct _KEVENT *)(a1 + 168);
      }
      else
      {
LABEL_127:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
          WPP_RECORDER_SF_qD(
            *(_QWORD *)(a1 + 880),
            4u,
            4u,
            0x38u,
            (__int64)&WPP_a1d09c455ff93b59f118f63c70ef1214_Traceguids,
            a1,
            *(_DWORD *)(a1 + 292));
      }
      PciBridgeRevalidateSpreadResources(a1, v22);
      KeSetEvent(v21, 0, 0);
      KeLeaveCriticalRegion();
    }
  }
}
