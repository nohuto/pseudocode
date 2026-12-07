/*
 * XREFs of PciBridgeSpreadExtraResources
 * Callers:
 *     PciProcessBus
 * Callees:
 *     PciBridgeRevalidateSpreadResources
 *     PciBridgeSpreadExtraResourcesApplyAverage
 *     PciFindResourceHintBySlot
 *     PciFpbFindLongestConsecutiveMemoryRangeAvailable
 *     WPP_RECORDER_SF_DDDii
 *     WPP_RECORDER_SF_DDDiii
 *     WPP_RECORDER_SF_DDDiiii
 *     WPP_RECORDER_SF_DDDsii
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qDii
 *     WPP_RECORDER_SF_qDsidi
 *     WPP_RECORDER_SF_qDsiii
 *     WPP_RECORDER_SF_qDsiiii
 */

void __fastcall PciBridgeSpreadExtraResources(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdi
  __int64 *ResourceHintBySlot; // rax
  __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rax
  int v10; // r14d
  __int64 v11; // r15
  int v12; // eax
  unsigned __int64 LongestConsecutiveMemoryRangeAvailable; // rax
  __int64 v14; // rdi
  unsigned __int64 v15; // rdi
  __int64 v16; // rsi
  unsigned __int64 v17; // r12
  const char *v18; // rax
  unsigned __int64 v19; // rsi
  const char *v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rsi
  __int64 v23; // rdi
  _KEVENT *v24; // r15
  __int64 v25; // rsi
  __int64 *v26; // rax
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 *v29; // rdi
  int v30; // esi
  unsigned int *v31; // r14
  __int64 v32; // rdi
  unsigned __int64 v33; // r8
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // r8
  unsigned __int64 v36; // rdx
  const char *v37; // rcx
  unsigned int *v38; // r12
  int v39; // r14d
  __int64 v40; // r15
  __int64 v41; // rax
  unsigned int v42; // r13d
  __int64 v43; // rsi
  __int64 *v44; // rax
  __int64 v45; // r9
  unsigned __int64 v46; // r12
  _OWORD *v47; // rcx
  _OWORD *v48; // rdx
  unsigned __int64 v49; // r8
  unsigned int *v50; // rax
  __int128 v51; // xmm1
  unsigned __int64 v52; // rax
  __int64 v53; // rax
  char v54; // al
  unsigned __int64 v55; // r8
  const char *v56; // rcx
  int Timeout; // [rsp+20h] [rbp-59h]
  int Timeouta; // [rsp+20h] [rbp-59h]
  __int64 v59; // [rsp+30h] [rbp-49h]
  char v60[16]; // [rsp+60h] [rbp-19h]
  char v61[8]; // [rsp+70h] [rbp-9h] BYREF
  char v62[8]; // [rsp+78h] [rbp-1h]
  char v63[8]; // [rsp+80h] [rbp+7h]
  unsigned __int64 v64; // [rsp+E0h] [rbp+67h] BYREF
  __int64 v65; // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 *v66; // [rsp+F0h] [rbp+77h]
  __int64 v67; // [rsp+F8h] [rbp+7Fh]

  v64 = 0LL;
  if ( *(_QWORD *)(a1 + 968) )
  {
    v5 = *(_QWORD *)(a1 + 152);
    *(__m128i *)v60 = _mm_load_si128((const __m128i *)&_xmm);
    while ( v5 )
    {
      ResourceHintBySlot = PciFindResourceHintBySlot(*(_QWORD *)(a1 + 968), *(_DWORD *)(v5 + 36));
      a3 = (__int64)ResourceHintBySlot;
      if ( ResourceHintBySlot && *((_BYTE *)ResourceHintBySlot + 70) )
      {
        if ( !*((_BYTE *)ResourceHintBySlot + 71) )
        {
          v7 = *(_QWORD *)v60;
          a2 = ResourceHintBySlot[16];
          if ( a2 > *(_QWORD *)v60 )
          {
            v7 = ResourceHintBySlot[16];
          }
          *(_QWORD *)v60 = v7;
        }
        if ( !*((_BYTE *)ResourceHintBySlot + 72) )
        {
          v8 = ResourceHintBySlot[20];
          v9 = *(_QWORD *)&v60[8];
          if ( v8 > *(_QWORD *)&v60[8] )
          {
            v9 = v8;
          }
          *(_QWORD *)&v60[8] = v9;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
        {
          WPP_RECORDER_SF_DDDii(
            *(PVOID *)(a1 + 880),
            *(_DWORD *)(v5 + 36) & 0x1F,
            a3,
            0x2Du,
            Timeout,
            *(_DWORD *)(v5 + 32));
        }
      }
      v5 = *(_QWORD *)(v5 + 152);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      WPP_RECORDER_SF_qDii(*(PVOID *)(a1 + 880), a2, a3, 0x2Eu, Timeout);
    }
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
        {
          v18 = "memory";
          if ( v10 )
          {
            v18 = "prefetch";
          }
          WPP_RECORDER_SF_qDsiii(
            *(PVOID *)(a1 + 880),
            (__int64)"prefetch",
            a3,
            a4,
            Timeout,
            a1,
            *(_DWORD *)(a1 + 292),
            v18);
        }
        if ( v15 )
        {
          v19 = ~(*(_QWORD *)&v60[v11] - 1LL) & (*(_QWORD *)&v60[v11] + v16 - 1);
          if ( v19 <= v17 )
          {
            v15 = v17 - v19 + 1;
            if ( v15 < 0x100000 )
            {
              v15 = 0LL;
            }
          }
          else
          {
            v15 = 0LL;
          }
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
        {
          v20 = "memory";
          if ( v10 )
          {
            v20 = "prefetch";
          }
          WPP_RECORDER_SF_qDsiiii(
            *(PVOID *)(a1 + 880),
            (__int64)"prefetch",
            a3,
            a4,
            Timeout,
            a1,
            *(_DWORD *)(a1 + 292),
            v20);
        }
      }
      else
      {
        LongestConsecutiveMemoryRangeAvailable = PciFpbFindLongestConsecutiveMemoryRangeAvailable(
                                                   a1 + 1024,
                                                   *(_QWORD *)&v60[v11],
                                                   v10 == 0,
                                                   &v64);
        v14 = *(_QWORD *)(a1 + 968);
        if ( v10 )
        {
          v15 = *(_QWORD *)(v14 + 248);
        }
        else
        {
          v15 = *(_QWORD *)(v14 + 216);
        }
        if ( v15 > LongestConsecutiveMemoryRangeAvailable )
        {
          v15 = LongestConsecutiveMemoryRangeAvailable;
        }
      }
      v21 = v11;
      ++v10;
      v11 += 8LL;
      *(_QWORD *)&v61[v21] = v15;
    }
    while ( v10 < 2 );
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing )
    {
      v22 = *(_QWORD *)v62;
      v23 = *(_QWORD *)v61;
    }
    else
    {
      v22 = *(_QWORD *)v62;
      v23 = *(_QWORD *)v61;
      WPP_RECORDER_SF_qDii(*(PVOID *)(a1 + 880), (__int64)"prefetch", a3, 0x31u, Timeout);
    }
    if ( v23 || v22 )
    {
      v65 = 0LL;
      *(_OWORD *)v60 = 0LL;
      KeEnterCriticalRegion();
      v24 = (_KEVENT *)(a1 + 168);
      KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
      v25 = *(_QWORD *)(a1 + 152);
      if ( !v25 )
      {
        goto LABEL_137;
      }
      do
      {
        v26 = PciFindResourceHintBySlot(*(_QWORD *)(a1 + 968), *(_DWORD *)(v25 + 36));
        v29 = v26;
        if ( v26 )
        {
          if ( v26[12] )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
            {
              WPP_RECORDER_SF_DDDiii(
                *(PVOID *)(a1 + 880),
                v26[12],
                *(_DWORD *)(v25 + 36) & 0x1F,
                0x32u,
                Timeouta,
                *(_DWORD *)(v25 + 32),
                *(_BYTE *)(v25 + 36) & 0x1F);
            }
            *(_QWORD *)v60 += v29[12];
          }
          if ( v29[13] )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
            {
              WPP_RECORDER_SF_DDDiii(
                *(PVOID *)(a1 + 880),
                v29[13],
                *(_DWORD *)(v25 + 36) & 0x1F,
                0x33u,
                Timeouta,
                *(_DWORD *)(v25 + 32),
                *(_BYTE *)(v25 + 36) & 0x1F);
            }
            *(_QWORD *)&v60[8] += v29[13];
          }
          if ( *((_BYTE *)v29 + 70) )
          {
            LODWORD(v65) = v65 + 1;
            ++HIDWORD(v65);
            *(_WORD *)((char *)v29 + 71) = 0;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
            {
              WPP_RECORDER_SF_DDDiiii(
                *(PVOID *)(a1 + 880),
                *(_DWORD *)(v25 + 36) & 0x1F,
                v27,
                v28,
                Timeouta,
                *(_DWORD *)(v25 + 32),
                *(_DWORD *)(v25 + 36) & 0x1F,
                (unsigned __int8)*(_DWORD *)(v25 + 36) >> 5);
            }
          }
          else
          {
            if ( !*((_BYTE *)v29 + 112) )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
              {
                WPP_RECORDER_SF_DDDiii(
                  *(PVOID *)(a1 + 880),
                  v29[15],
                  *(_DWORD *)(v25 + 36) & 0x1F,
                  0x35u,
                  Timeouta,
                  *(_DWORD *)(v25 + 32),
                  *(_BYTE *)(v25 + 36) & 0x1F);
              }
              *(_QWORD *)v60 += v29[15];
            }
            if ( !*((_BYTE *)v29 + 144) )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
              {
                WPP_RECORDER_SF_DDDiii(
                  *(PVOID *)(a1 + 880),
                  v29[19],
                  *(_DWORD *)(v25 + 36) & 0x1F,
                  0x36u,
                  Timeouta,
                  *(_DWORD *)(v25 + 32),
                  *(_BYTE *)(v25 + 36) & 0x1F);
              }
              *(_QWORD *)&v60[8] += v29[19];
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
            {
              WPP_RECORDER_SF_DDDii(
                *(PVOID *)(a1 + 880),
                *(_DWORD *)(v25 + 36) & 0x1F,
                v27,
                0x37u,
                Timeouta,
                *(_DWORD *)(v25 + 32));
            }
          }
        }
        v25 = *(_QWORD *)(v25 + 152);
      }
      while ( v25 );
      if ( v65 )
      {
        v30 = 0;
        v31 = (unsigned int *)&v65;
        v32 = 0LL;
        do
        {
          v33 = *(_QWORD *)&v61[v32];
          v34 = *(_QWORD *)&v60[v32];
          if ( v33 <= v34 )
          {
            v35 = 0LL;
          }
          else
          {
            v35 = v33 - v34;
          }
          *(_QWORD *)&v61[v32] = v35;
          v36 = v35 % *v31;
          *(_QWORD *)&v63[v32] = v35 / *v31;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
          {
            v37 = "memory";
            if ( v30 )
            {
              v37 = "prefetch";
            }
            WPP_RECORDER_SF_qDsidi(*(PVOID *)(a1 + 880), v36, v35, 0x39u, Timeouta, a1, *(_DWORD *)(a1 + 292), v37);
          }
          ++v30;
          ++v31;
          v32 += 8LL;
        }
        while ( v30 < 2 );
LABEL_96:
        if ( v65 )
        {
          if ( *(_QWORD *)v61 || *(_QWORD *)v62 )
          {
            v38 = (unsigned int *)&v65;
            v39 = 0;
            v66 = &v65;
            v40 = 0LL;
            while ( 1 )
            {
              v41 = 0LL;
              LOBYTE(v64) = 1;
              v42 = *v38;
              v67 = 0LL;
              if ( v42 )
              {
                v43 = *(_QWORD *)(a1 + 152);
                if ( v43 )
                {
                  do
                  {
                    v44 = PciFindResourceHintBySlot(*(_QWORD *)(a1 + 968), *(_DWORD *)(v43 + 36));
                    if ( v44
                      && *((_BYTE *)v44 + 70)
                      && !*((_BYTE *)v44 + v40 + 71)
                      && ((v67 = v43, v39)
                        ? (v46 = v44[19], v47 = v44 + 30, v48 = v44 + 18)
                        : (v46 = v44[15], v47 = v44 + 26, v48 = v44 + 14),
                          v49 = *(_QWORD *)&v63[8 * v40],
                          v46 > v49) )
                    {
                      *((_BYTE *)v44 + v40 + 71) = 1;
                      --v42;
                      v50 = (unsigned int *)v66;
                      *v47 = *v48;
                      v51 = v48[1];
                      *v50 = v42;
                      v47[1] = v51;
                      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
                      {
                        WPP_RECORDER_SF_DDDsii(
                          *(PVOID *)(a1 + 880),
                          *(_DWORD *)(v43 + 36) & 0x1F,
                          v49,
                          v45,
                          Timeouta,
                          *(_DWORD *)(v43 + 32),
                          *(_DWORD *)(v43 + 36) & 0x1F);
                      }
                      v52 = *(_QWORD *)&v61[8 * v40];
                      if ( v52 <= v46 )
                      {
                        v53 = 0LL;
                      }
                      else
                      {
                        v53 = v52 - v46;
                      }
                      *(_QWORD *)&v61[8 * v40] = v53;
                      v54 = 0;
                      LOBYTE(v64) = 0;
                    }
                    else
                    {
                      v54 = v64;
                    }
                    v43 = *(_QWORD *)(v43 + 152);
                  }
                  while ( v43 );
                  if ( !v54 )
                  {
                    if ( v42 )
                    {
                      v55 = *(_QWORD *)&v61[8 * v40];
                      *(_QWORD *)&v63[8 * v40] = v55 / v42;
                      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
                      {
                        v56 = "memory";
                        if ( v39 )
                        {
                          v56 = "prefetch";
                        }
                        WPP_RECORDER_SF_qDsidi(
                          *(PVOID *)(a1 + 880),
                          (__int64)"prefetch",
                          v55,
                          0x3Cu,
                          Timeouta,
                          a1,
                          *(_DWORD *)(a1 + 292),
                          v56);
                      }
                    }
                    v38 = (unsigned int *)v66;
                    goto LABEL_126;
                  }
                  v38 = (unsigned int *)v66;
                  v41 = v67;
                }
                PciBridgeSpreadExtraResourcesApplyAverage(
                  a1,
                  v39,
                  *(_QWORD *)&v63[8 * v40],
                  *(_QWORD *)&v61[8 * v40],
                  v41);
                *v38 = 0;
              }
LABEL_126:
              ++v38;
              ++v39;
              ++v40;
              v66 = (__int64 *)v38;
              if ( v39 >= 2 )
              {
                goto LABEL_96;
              }
            }
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
          {
            LODWORD(v59) = *(_DWORD *)(a1 + 292);
            WPP_RECORDER_SF_qD(
              *(PVOID *)(a1 + 880),
              4u,
              4u,
              0x3Au,
              (LPGUID)&WPP_83beb9bff6963fc075ca427709017af8_Traceguids,
              a1,
              v59);
          }
        }
        v24 = (_KEVENT *)(a1 + 168);
      }
      else
      {
LABEL_137:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
        {
          LODWORD(v59) = *(_DWORD *)(a1 + 292);
          WPP_RECORDER_SF_qD(
            *(PVOID *)(a1 + 880),
            4u,
            4u,
            0x38u,
            (LPGUID)&WPP_83beb9bff6963fc075ca427709017af8_Traceguids,
            a1,
            v59);
        }
      }
      PciBridgeRevalidateSpreadResources(a1);
      KeSetEvent(v24, 0, 0);
      KeLeaveCriticalRegion();
    }
  }
}
